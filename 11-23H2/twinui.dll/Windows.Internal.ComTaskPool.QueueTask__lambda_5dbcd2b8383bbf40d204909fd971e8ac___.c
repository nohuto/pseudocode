/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___
 * Callers:
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_1978278a9d704df3519d3b24cae29742___
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac___::CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac_____lambda_5dbcd2b8383bbf40d204909fd971e8ac___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac___::CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac_____lambda_5dbcd2b8383bbf40d204909fd971e8ac___(
           (__int64)v3,
           a2);
  }
  else
  {
    v4 = 0LL;
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v6;
}
