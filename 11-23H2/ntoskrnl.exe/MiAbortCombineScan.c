/*
 * XREFs of MiAbortCombineScan
 * Callers:
 *     MiAllocateSlabEntry
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiChangePageAttributeContiguous
 *     MiCompleteSecureProcessFault
 *     MiCopyPage
 *     MiInitializeDynamicPfns
 *     MiInitializeMdlBatchPages
 *     MiInitializeMdlPfn
 *     MiInsertPageInFreeOrZeroedList
 *     MiUpdateSlabPagePlaceholderState
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeFlushSingleTb
 *     MiPageCombiningActive
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 */

void __fastcall MiAbortCombineScan(__int64 a1)
{
  int v2; // eax
  __int64 v3; // r14
  _QWORD *v4; // r14
  _QWORD *v5; // rsi
  __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  int v8; // ebp
  bool v9; // zf

  LOBYTE(v2) = MiPageCombiningActive(0LL);
  if ( v2 )
  {
    v3 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
    ExAcquireSpinLockSharedAtDpcLevel(&dword_140C67300);
    v4 = (_QWORD *)(v3 + 16528);
    v5 = (_QWORD *)*v4;
    if ( (_QWORD *)*v4 != v4 )
    {
      while ( 1 )
      {
        if ( v5[6] == a1 )
        {
          v6 = v5[7];
          if ( (*(_BYTE *)v6 & 1) != 0 )
          {
            break;
          }
        }
LABEL_4:
        v5 = (_QWORD *)*v5;
        if ( v5 == v4 )
        {
          goto LABEL_5;
        }
      }
      v7 = ZeroPte;
      v8 = 0;
      if ( MiPteInShadowRange(v5[7]) )
      {
        if ( MiPteHasShadow() )
        {
          v8 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            v9 = (ZeroPte & 1) == 0;
            goto LABEL_13;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          v9 = (ZeroPte & 1) == 0;
LABEL_13:
          if ( !v9 )
          {
            v7 = ZeroPte | 0x8000000000000000uLL;
          }
        }
      }
      *(_QWORD *)v6 = v7;
      if ( v8 )
      {
        MiWritePteShadow(v6, v7);
      }
      KeFlushSingleTb(v6 << 25 >> 16, 0, 1);
      goto LABEL_4;
    }
LABEL_5:
    ExReleaseSpinLockSharedFromDpcLevel(&dword_140C67300);
  }
}
