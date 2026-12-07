/*
 * XREFs of ?CleanupPresentHistoryTokenQueueAdapter@DXGPRESENTHISTORYTOKENQUEUE@@CAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?CleanupPresentHistoryTokenQueue@ADAPTER_RENDER@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall DXGPRESENTHISTORYTOKENQUEUE::CleanupPresentHistoryTokenQueueAdapter(struct _KTHREAD ***a1, void *a2)
{
  struct _KTHREAD **v3; // rcx
  _BYTE v5[64]; // [rsp+20h] [rbp-58h] BYREF

  COREACCESS::COREACCESS((COREACCESS *)v5, (struct DXGADAPTER *const)a1);
  COREACCESS::AcquireShared((COREACCESS *)v5, 0LL);
  v3 = a1[366];
  if ( v3 )
  {
    ADAPTER_RENDER::CleanupPresentHistoryTokenQueue(v3);
  }
  COREACCESS::~COREACCESS((COREACCESS *)v5);
  return 0LL;
}
