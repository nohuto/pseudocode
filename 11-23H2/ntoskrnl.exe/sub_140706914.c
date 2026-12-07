/*
 * XREFs of sub_140706914
 * Callers:
 *     sub_140705FB0
 *     sub_140706648
 *     WbFreeWarbirdProcess
 *     WbGetHeapExecutedBlock
 *     WbHeapExecuteCall
 *     WbHeapExecutionUnloadModule
 *     WbReleaseLeastRecentlyUsedHeapExecutedBlocks
 * Callees:
 *     ExFreePoolWithTag
 *     sub_14070586C
 */

signed __int64 __fastcall sub_140706914(__int64 a1, __int64 a2)
{
  signed __int64 v2; // rdi
  __int64 v5; // rdx

  v2 = 0LL;
  if ( a2 )
  {
    v2 = _InterlockedDecrement64((volatile signed __int64 *)(a2 + 80));
    if ( !v2 )
    {
      v5 = *(_QWORD *)(a2 + 40);
      if ( v5 )
      {
        sub_14070586C(a1, v5);
        *(_QWORD *)(a2 + 40) = 0LL;
        *(_QWORD *)(a2 + 24) = 0LL;
        *(_QWORD *)(a2 + 32) = 0LL;
        *(_DWORD *)(a2 + 72) = 0;
      }
      ExFreePoolWithTag((PVOID)a2, 0);
    }
  }
  return v2;
}
