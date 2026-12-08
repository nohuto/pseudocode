/*
 * XREFs of MiMakeFaultPfnActive
 * Callers:
 *     MiHardFaultPageRelease
 * Callees:
 *     MiAreChargesNeededToLockPage
 *     MiCaptureDirtyBitToPfn
 *     MiChargeForLockedPage
 *     MiMakeProtoReadOnly
 *     MiMakeTransitionPteValid
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePageFileInfo
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiWritePteShadow
 */

void __fastcall MiMakeFaultPfnActive(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v5; // rcx
  char v6; // al
  __int64 v7; // rax
  unsigned __int64 *v8; // rsi
  unsigned __int64 TransitionPteValid; // rbx
  unsigned __int64 v10; // rdi
  unsigned __int64 *v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rdi

  v2 = *a1;
  if ( !(unsigned int)MiAreChargesNeededToLockPage(a2) || (unsigned int)MiChargeForLockedPage(v5, 3) )
  {
    ++*(_WORD *)(a2 + 32);
  }
  v6 = *(_BYTE *)(a2 + 34);
  *(_QWORD *)(a2 + 24) ^= (*(_QWORD *)(a2 + 24) ^ (*(_QWORD *)(a2 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
  *(_BYTE *)(a2 + 34) = v6 & 0xF8 | 6;
  MiRemoveLockedPageChargeAndDecRef(a2);
  v7 = *(_QWORD *)(a2 + 16);
  if ( (v7 & 0x400) == 0 )
  {
    v13 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL));
    if ( (v7 & 4) != 0 && (unsigned __int16)v7 >> 12 == *(_DWORD *)(v13 + 1188) )
    {
      v12 = MiCaptureDirtyBitToPfn(a2);
      if ( v12 )
      {
        MiReleasePageFileInfo(v13, v12, 0);
      }
    }
  }
  if ( *(__int64 *)(a2 + 40) < 0 )
  {
    v8 = *(unsigned __int64 **)(v2 + 232);
    if ( ((*(_DWORD *)v8 >> 5) & 0x1F) == 0x18 )
    {
      MiMakeProtoReadOnly(v8, a2);
    }
    TransitionPteValid = MiMakeTransitionPteValid((unsigned __int64)v8);
    v10 = TransitionPteValid;
    if ( MiPteInShadowRange((unsigned __int64)v8) )
    {
      if ( MiPteHasShadow() )
      {
        if ( !HIBYTE(word_140C66DBC) && (TransitionPteValid & 1) != 0 )
        {
          v10 = TransitionPteValid | 0x8000000000000000uLL;
        }
        *v8 = v10;
        MiWritePteShadow((__int64)v8);
        goto LABEL_9;
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
        && (TransitionPteValid & 1) != 0 )
      {
        v10 = TransitionPteValid | 0x8000000000000000uLL;
      }
    }
    *v8 = v10;
LABEL_9:
    v11 = (unsigned __int64 *)a1[6];
    if ( v11 )
    {
      *v11 = TransitionPteValid;
    }
  }
}
