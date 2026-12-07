/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_029abab5a5354574d9f4afbbc91035ea___
 * Callers:
 *     ?NotifyReadyForPresentationChanged@WindowWrapperBase@@AEAAX_N@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_029abab5a5354574d9f4afbbc91035ea___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  unsigned int v9; // edi

  v6 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64)v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v6);
    *(_QWORD *)(v7 + 16) = *(_QWORD *)a4;
    v8 = *(_QWORD *)(a4 + 8);
    *(_QWORD *)(a4 + 8) = 0LL;
    *(_QWORD *)(v7 + 24) = v8;
    *(_BYTE *)(v7 + 32) = *(_BYTE *)(a4 + 16);
    *(_QWORD *)v7 = off_1807DFB58;
  }
  else
  {
    v7 = 0LL;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, a3, 0LL, v7, 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v9;
}
