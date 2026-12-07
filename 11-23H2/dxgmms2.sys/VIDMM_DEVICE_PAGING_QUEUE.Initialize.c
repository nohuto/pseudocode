/*
 * XREFs of ?Initialize@VIDMM_DEVICE_PAGING_QUEUE@@QEAAJPEAVVIDMM_DEVICE@@IW4VIDMM_PAGING_QUEUE_TYPE@@_N@Z
 * Callers:
 *     ?Init@VIDMM_DEVICE@@QEAAJ_NPEAVVIDMM_PROCESS@@@Z
 * Callees:
 *     ?InitializePagingQueue@VIDMM_PAGING_QUEUE@@QEAAJPEAVVIDMM_DEVICE@@IPEAVVIDMM_GLOBAL@@W4VIDMM_PAGING_QUEUE_TYPE@@@Z
 *     ?MapGpuVA@VIDMM_DEVICE_PAGING_QUEUE@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchCreateSyncObject
 */

__int64 __fastcall VIDMM_DEVICE_PAGING_QUEUE::Initialize(__int64 a1, __int64 a2, int a3, int a4, char a5)
{
  __int64 v7; // r9
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rbp
  int SyncObject; // eax
  __int64 v13; // rsi
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19[20]; // [rsp+50h] [rbp-58h] BYREF

  v7 = *(_QWORD *)a2;
  v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 16LL) + 744LL);
  *(_DWORD *)(a1 + 160) = a3;
  v10 = VIDMM_PAGING_QUEUE::InitializePagingQueue(a1, a2, a3, v7, a4);
  v11 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry2(1LL, a2, v10);
    DxgkLogInternalTriageEvent(
      v15,
      0x40000LL,
      v16,
      (__int64)L"VidMmDevice 0x%I64x: Failed to initialize Device Default Paging Queue. Returned 0x%I64x",
      a2,
      v11,
      0LL,
      0LL);
    return (unsigned int)v11;
  }
  else
  {
    memset(v19, 0, sizeof(v19));
    v19[0] = 5;
    *(_QWORD *)&v19[2] = 4294962295LL;
    SyncObject = VidSchCreateSyncObject(v9, 0LL, v19, 2, 0LL, a1, (__int64 *)(a1 + 152), 0LL);
    v13 = SyncObject;
    if ( SyncObject < 0 )
    {
      WdLogSingleEntry2(1LL, a1, SyncObject);
      DxgkLogInternalTriageEvent(
        v17,
        0x40000LL,
        v18,
        (__int64)L"VidMmDevice 0x%I64x: Failed to create Device Default Paging Queue Monitored Fence. Returned 0x%I64x",
        a1,
        v13,
        0LL,
        0LL);
    }
    else if ( !*(_BYTE *)(v9 + 55)
           || a5
           || (LODWORD(v13) = VIDMM_DEVICE_PAGING_QUEUE::MapGpuVA((VIDMM_DEVICE_PAGING_QUEUE *)a1), (int)v13 >= 0) )
    {
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(a1 + 152);
      result = 0LL;
      *(_QWORD *)(a1 + 96) = 4294962295LL;
      return result;
    }
    return (unsigned int)v13;
  }
}
