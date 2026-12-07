/*
 * XREFs of ?CreatePagingQueue@VIDMM_DEVICE@@QEAAJIHPEAPEAVVIDMM_PAGING_QUEUE@@@Z
 * Callers:
 *     ?VidMmCreatePagingQueue@@YAJPEAVVIDMM_DEVICE@@IHPEAPEAVVIDMM_PAGING_QUEUE@@@Z
 * Callees:
 *     ??0VIDMM_PAGING_QUEUE@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDMM_PAGING_QUEUE@@QEAAPEAXI@Z
 *     ?InitializePagingQueue@VIDMM_PAGING_QUEUE@@QEAAJPEAVVIDMM_DEVICE@@IPEAVVIDMM_GLOBAL@@W4VIDMM_PAGING_QUEUE_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_DEVICE::CreatePagingQueue(VIDMM_DEVICE *this, int a2, __int64 a3, struct _LIST_ENTRY **a4)
{
  VIDMM_PAGING_QUEUE *v7; // rax
  struct VIDMM_PAGING_QUEUE *v8; // rax
  int v9; // edi
  __int64 v11; // rcx
  __int64 v12; // r8

  v7 = (VIDMM_PAGING_QUEUE *)operator new(0x98uLL, 0x38346956u, POOL_FLAG_PAGED);
  if ( !v7 )
  {
    *a4 = 0LL;
    goto LABEL_9;
  }
  v8 = VIDMM_PAGING_QUEUE::VIDMM_PAGING_QUEUE(v7);
  *a4 = (struct _LIST_ENTRY *)v8;
  if ( !v8 )
  {
LABEL_9:
    _InterlockedIncrement(&dword_1C00768C0);
    WdLogSingleEntry1(6LL, 572LL);
    DxgkLogInternalTriageEvent(
      v11,
      262145LL,
      v12,
      (__int64)L"Couldn't allocate memory for paging queue.",
      572LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v9 = VIDMM_PAGING_QUEUE::InitializePagingQueue((__int64)v8, (__int64)this, a2, *(_QWORD *)this, 0);
  if ( v9 < 0 )
  {
    if ( *a4 )
    {
      VIDMM_PAGING_QUEUE::`scalar deleting destructor'(*a4);
    }
    *a4 = 0LL;
  }
  return (unsigned int)v9;
}
