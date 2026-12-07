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
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // al
  __int64 v9; // rax
  unsigned __int64 *v10; // rsi
  unsigned __int64 TransitionPteValid; // rbx
  unsigned __int64 v12; // rdi
  unsigned __int64 *v13; // rax
  unsigned __int64 v14; // rax
  __int64 v15; // rdi

  v2 = *a1;
  if ( !(unsigned int)MiAreChargesNeededToLockPage(a2) || (unsigned int)MiChargeForLockedPage(v5, 3, v6, v7) )
  {
    ++*(_WORD *)(a2 + 32);
  }
  v8 = *(_BYTE *)(a2 + 34);
  *(_QWORD *)(a2 + 24) ^= (*(_QWORD *)(a2 + 24) ^ (*(_QWORD *)(a2 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
  *(_BYTE *)(a2 + 34) = v8 & 0xF8 | 6;
  MiRemoveLockedPageChargeAndDecRef(a2);
  v9 = *(_QWORD *)(a2 + 16);
  if ( (v9 & 0x400) == 0 )
  {
    v15 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL));
    if ( (v9 & 4) != 0 && (unsigned __int16)v9 >> 12 == *(_DWORD *)(v15 + 1188) )
    {
      v14 = MiCaptureDirtyBitToPfn(a2);
      if ( v14 )
      {
        MiReleasePageFileInfo(v15, v14, 0);
      }
    }
  }
  if ( *(__int64 *)(a2 + 40) < 0 )
  {
    v10 = *(unsigned __int64 **)(v2 + 232);
    if ( ((*(_DWORD *)v10 >> 5) & 0x1F) == 0x18 )
    {
      MiMakeProtoReadOnly(v10, a2);
    }
    TransitionPteValid = MiMakeTransitionPteValid((unsigned __int64)v10);
    v12 = TransitionPteValid;
    if ( MiPteInShadowRange((unsigned __int64)v10) )
    {
      if ( MiPteHasShadow() )
      {
        if ( !HIBYTE(word_140C66DBC) && (TransitionPteValid & 1) != 0 )
        {
          v12 = TransitionPteValid | 0x8000000000000000uLL;
        }
        *v10 = v12;
        MiWritePteShadow((__int64)v10, v12);
        goto LABEL_9;
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
        && (TransitionPteValid & 1) != 0 )
      {
        v12 = TransitionPteValid | 0x8000000000000000uLL;
      }
    }
    *v10 = v12;
LABEL_9:
    v13 = (unsigned __int64 *)a1[6];
    if ( v13 )
    {
      *v13 = TransitionPteValid;
    }
  }
}
