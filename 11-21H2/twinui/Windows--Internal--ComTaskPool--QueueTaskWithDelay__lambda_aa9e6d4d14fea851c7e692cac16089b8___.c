/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_aa9e6d4d14fea851c7e692cac16089b8___ @ 0x180378F28
 * Callers:
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x18037B620 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2B0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8_____lambda_aa9e6d4d14fea851c7e692cac16089b8___ @ 0x1803789B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_aa9e6d4d14fea851c7e692cac16089b8___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6)
{
  _QWORD *v7; // rax
  unsigned int v8; // ebx

  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8_____lambda_aa9e6d4d14fea851c7e692cac16089b8___(
           v7,
           a6);
  a5 = v7;
  v8 = SHTaskPoolQueueTask(1LL, 4LL, a3);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&a5);
  return v8;
}
