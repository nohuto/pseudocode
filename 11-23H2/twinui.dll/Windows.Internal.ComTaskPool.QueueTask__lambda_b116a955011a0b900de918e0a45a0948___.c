/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_b116a955011a0b900de918e0a45a0948___
 * Callers:
 *     ?RemoveToast@TabletModeToast@@SAJXZ
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::ComTaskPool::QueueTask__lambda_b116a955011a0b900de918e0a45a0948___()
{
  unsigned int v0; // edi
  void *v1; // rax
  __int64 v2; // rbx
  unsigned int v3; // edi

  v0 = g_callingContext;
  v1 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v2 = (__int64)v1;
  if ( v1 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v1);
    *(_QWORD *)v2 = off_180455358;
  }
  else
  {
    v2 = 0LL;
  }
  v3 = SHTaskPoolQueueTask(3LL, 128LL, v0, 0LL, v2, 0LL);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v3;
}
