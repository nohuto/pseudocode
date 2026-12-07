/*
 * XREFs of ExDestroyHandle
 * Callers:
 *     AlpcpFreeMessageFunction
 *     ObCloseHandleTableEntry
 *     PspJobDelete
 *     PspProcessDelete
 *     PspThreadDelete
 *     RtlpFreeHandleForAtom
 *     RtlpInsertStringAtom
 * Callees:
 *     ExpFreeHandleTableEntry
 *     ExpUpdateDebugInfo
 *     ExSweepSingleHandle
 */

__int64 __fastcall ExDestroyHandle(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // ebx

  if ( *(_QWORD *)(a1 + 96) )
  {
    ExpUpdateDebugInfo(a1, (__int64)KeGetCurrentThread(), a2, 2);
  }
  v6 = ExSweepSingleHandle(a1, a3);
  ExpFreeHandleTableEntry((unsigned int *)a1, a2, (__int64)a3);
  return v6;
}
