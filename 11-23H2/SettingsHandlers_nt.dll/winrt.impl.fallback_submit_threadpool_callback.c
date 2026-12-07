/*
 * XREFs of ?fallback_submit_threadpool_callback@impl@winrt@@YAXPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@Uthreadpool_resume@impl@winrt@@U?$default_delete@Uthreadpool_resume@impl@winrt@@@std@@@std@@QEAA@XZ
 *     ?resume_apartment_sync@impl@winrt@@YAXAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 */

void __fastcall winrt::impl::fallback_submit_threadpool_callback(PTP_CALLBACK_INSTANCE Instance, __int64 *Context)
{
  __int64 *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = Context;
  winrt::impl::resume_apartment_sync(Context, (__int64 (__fastcall **)(_QWORD))Context[1], (_DWORD *)Context[2]);
  std::unique_ptr<winrt::impl::threadpool_resume>::~unique_ptr<winrt::impl::threadpool_resume>(&v2);
}
