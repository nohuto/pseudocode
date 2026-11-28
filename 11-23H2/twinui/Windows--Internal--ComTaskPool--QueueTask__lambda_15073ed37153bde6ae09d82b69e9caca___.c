/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_15073ed37153bde6ae09d82b69e9caca___ @ 0x1801C6ED4
 * Callers:
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x1801CB4C8 (-_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A3F0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca___::CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca_____lambda_15073ed37153bde6ae09d82b69e9caca___ @ 0x1801C66A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_15073ed37153bde6ae09d82b69e9caca___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  _QWORD *v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca___::CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca_____lambda_15073ed37153bde6ae09d82b69e9caca___(
           v3,
           a2);
  else
    v4 = 0LL;
  v8 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v8);
  return v6;
}
