/*
 * XREFs of ??$QueueTask@V_lambda_d1903ac6e8ec054f9d17227bcacc7128_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_d1903ac6e8ec054f9d17227bcacc7128_@@@Z @ 0x18020F088
 * Callers:
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180212048 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800DE78C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_d1903ac6e8ec054f9d17227bcacc7128_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4)
{
  _OWORD *v5; // rax
  _OWORD *v6; // rbx
  unsigned int v7; // edi

  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v5);
    v6[1] = *a4;
    v6[2] = a4[1];
    *(_QWORD *)v6 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d1903ac6e8ec054f9d17227bcacc7128_>::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  v7 = SHTaskPoolQueueTask(0LL, 32LL, 0LL, 0LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
