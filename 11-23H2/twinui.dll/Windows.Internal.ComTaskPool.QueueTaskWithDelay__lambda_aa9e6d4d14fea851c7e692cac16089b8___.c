/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_aa9e6d4d14fea851c7e692cac16089b8___
 * Callers:
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8_____lambda_aa9e6d4d14fea851c7e692cac16089b8___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_aa9e6d4d14fea851c7e692cac16089b8___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        _QWORD *a6)
{
  _QWORD *v8; // rax
  unsigned int v9; // ebx

  v8 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v8 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8_____lambda_aa9e6d4d14fea851c7e692cac16089b8___(
           v8,
           a6);
  }
  a5 = v8;
  v9 = SHTaskPoolQueueTask(1LL, 4LL, a3, a4, (__int64)v8, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&a5);
  return v9;
}
