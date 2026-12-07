/*
 * XREFs of ExpTimeRefreshDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     _local_unwind
 *     ExQueueWorkItem
 *     KiCustomAccessRoutine7
 *     memset
 *     RtlpComputeEpilogueOffset
 */

void __fastcall ExpTimeRefreshDpcRoutine(__int64 a1, unsigned int *a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD v11[56]; // [rsp+0h] [rbp-1C8h] BYREF

  v11[53] = v11;
  memset(&v11[40], 0, 0x60uLL);
  if ( (__int64)a2 >> 47 != -1 && (__int64)a2 >> 47 != 0 )
  {
    LODWORD(v11[6]) = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    v11[51] = a3;
    v11[48] = __ROL8__(a2, a3);
    v11[43] = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine7(a2, v8, v9, v10);
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)a2) == 1 )
  {
    ExQueueWorkItem(&ExpTimeRefreshWorkItem, DelayedWorkQueue);
  }
}
