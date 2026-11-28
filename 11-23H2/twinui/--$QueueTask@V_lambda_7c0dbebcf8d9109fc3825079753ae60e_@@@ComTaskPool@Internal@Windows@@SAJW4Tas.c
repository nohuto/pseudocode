/*
 * XREFs of ??$QueueTask@V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@Z @ 0x18030DA50
 * Callers:
 *     ?OnLocationReset@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x180310A30 (-OnLocationReset@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@?$CTaskWrapper@V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@Z @ 0x18030BEC8 (--$-0V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@-$CTaskWrapper@V_lambda_7c0dbebcf8d9109fc38250.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_7c0dbebcf8d9109fc3825079753ae60e_>(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7c0dbebcf8d9109fc3825079753ae60e_>::CTaskWrapper<_lambda_7c0dbebcf8d9109fc3825079753ae60e_>(
           (__int64)v3,
           a2);
  else
    v4 = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
