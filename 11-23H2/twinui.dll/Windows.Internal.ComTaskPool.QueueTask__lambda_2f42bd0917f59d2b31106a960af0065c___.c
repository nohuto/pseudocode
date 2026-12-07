/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_2f42bd0917f59d2b31106a960af0065c___
 * Callers:
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2f42bd0917f59d2b31106a960af0065c___::CTaskWrapper__lambda_2f42bd0917f59d2b31106a960af0065c_____lambda_2f42bd0917f59d2b31106a960af0065c___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_2f42bd0917f59d2b31106a960af0065c___(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2f42bd0917f59d2b31106a960af0065c___::CTaskWrapper__lambda_2f42bd0917f59d2b31106a960af0065c_____lambda_2f42bd0917f59d2b31106a960af0065c___(
           (__int64)v3,
           a2);
  }
  else
  {
    v4 = 0LL;
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v6;
}
