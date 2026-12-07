/*
 * XREFs of ?FreeSpaceForSecureResource@VIDMM_SEGMENT@@QEAAEPEAU_LIST_ENTRY@@PEAU_VIDMM_GLOBAL_ALLOC@@W4_VIDMM_PLACEMENT_RESTRICTION@@@Z
 * Callers:
 *     ?SuspendDevices@VIDMM_WORKER_THREAD@@AEAA_NPEAU_VIDMM_GLOBAL_ALLOC@@PEAVVIDMM_DEVICE@@AEBUVIDMM_PAGE_IN_POLICY_PER_COMBINATION@@W4VIDMM_BUDGET_PRIORITY_BAND@@W4_VIDMM_PLACEMENT_RESTRICTION@@PEAPEAV3@@Z
 *     ?SuspendPurgeForVPRGrow@VIDMM_MEMORY_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     ?IterateAllocatedBlocksInRange@VIDMM_LINEAR_POOL@@QEAAX_K0PEAXP6AE11@Z@Z
 */

char __fastcall VIDMM_SEGMENT::FreeSpaceForSecureResource(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  char v12; // [rsp+38h] [rbp-10h]
  int v13; // [rsp+39h] [rbp-Fh]
  __int16 v14; // [rsp+3Dh] [rbp-Bh]
  char v15; // [rsp+3Fh] [rbp-9h]

  if ( !*(_DWORD *)(a1 + 412) )
  {
    return 1;
  }
  v6 = ~*(_QWORD *)(a1 + 400) & (*(_QWORD *)(a1 + 400) + *(_QWORD *)(a3 + 16));
  if ( a4 != 5 )
  {
    v8 = *(_QWORD *)(a1 + 416);
    if ( v8 - *(_QWORD *)(a1 + 384) >= v6 )
    {
      goto LABEL_6;
    }
    return 0;
  }
  v7 = *(_QWORD *)(a1 + 432);
  if ( v7 )
  {
    if ( v7 >= v6 )
    {
      v9 = *(_QWORD *)(a1 + 416);
      v8 = *(_QWORD *)(a1 + 424);
      goto LABEL_7;
    }
    return 0;
  }
  v8 = *(_QWORD *)(a1 + 424);
LABEL_6:
  v9 = v8 - v6;
LABEL_7:
  v11 = a2;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v12 = 1;
  if ( g_IsInternalReleaseOrDbg )
  {
    v10 = WdLogNewEntry5_WdTrace(v6);
    *(_QWORD *)(v10 + 24) = v9;
    *(_QWORD *)(v10 + 32) = v8;
  }
  VIDMM_LINEAR_POOL::IterateAllocatedBlocksInRange(*(VIDMM_LINEAR_POOL **)(a1 + 152), v9, v8, &v11);
  return v12;
}
