/*
 * XREFs of VidSchiCancelIndependentFlips
 * Callers:
 *     ?VidSchiCancelQueuedIndependentFlips@@YAXPEAU_VIDSCH_GLOBAL@@IPEAU_VIDSCH_DEVICE@@PEAUVIDSCH_FLIP_QUEUE@@_KAEAI444@Z
 *     VidSchExitIndependentFlipInternal
 * Callees:
 *     VidSchiCompleteFlipEntry
 */

void __fastcall VidSchiCancelIndependentFlips(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // rdx

  if ( a4 )
  {
    v4 = a3;
    v6 = *(_QWORD *)(a2 + 8LL * a3 + 3200);
    v7 = VidSchiCompleteFlipEntry(a1);
    if ( v7 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 40LL) + 32LL)
                                 + 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 32LL) + 4LL))
                     + 8 * v4
                     + 88);
      _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a2 + 8 * v4 + 6480) + 8LL), -v7);
      *(_DWORD *)(*(_QWORD *)(a2 + 8 * v4 + 6480) + 4LL) += v7;
      *(_DWORD *)(v8 + 4) += v7;
    }
  }
}
