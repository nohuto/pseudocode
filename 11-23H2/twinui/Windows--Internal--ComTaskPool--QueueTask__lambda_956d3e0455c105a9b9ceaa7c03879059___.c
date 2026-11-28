/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_956d3e0455c105a9b9ceaa7c03879059___ @ 0x18008AB08
 * Callers:
 *     ?CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ @ 0x180042B50 (-CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002FB40 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_956d3e0455c105a9b9ceaa7c03879059___(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  void *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v5);
    *(_QWORD *)v6 = &off_180450170;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = SHTaskPoolQueueTask(0LL, a2, a3);
  if ( v6 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
