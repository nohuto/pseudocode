/*
 * XREFs of ?fallback_submit_threadpool_callback@impl@winrt@@YAXPEAX0@Z @ 0x180156CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@Uthreadpool_resume@impl@winrt@@U?$default_delete@Uthreadpool_resume@impl@winrt@@@std@@@std@@QEAA@XZ @ 0x18013F9C8 (--1-$unique_ptr@Uthreadpool_resume@impl@winrt@@U-$default_delete@Uthreadpool_resume@impl@winrt@@.c)
 *     ?resume_apartment_sync@impl@winrt@@YAXAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x1801593D4 (-resume_apartment_sync@impl@winrt@@YAXAEBU-$com_ptr@UIContextCallback@impl@winrt@@@2@U-$coroutin.c)
 */

void __fastcall winrt::impl::fallback_submit_threadpool_callback(PTP_CALLBACK_INSTANCE a1, __int64 *a2)
{
  __int64 *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  winrt::impl::resume_apartment_sync(a2, a2[1], a2[2]);
  std::unique_ptr<winrt::impl::threadpool_resume>::~unique_ptr<winrt::impl::threadpool_resume>(&v2);
}
