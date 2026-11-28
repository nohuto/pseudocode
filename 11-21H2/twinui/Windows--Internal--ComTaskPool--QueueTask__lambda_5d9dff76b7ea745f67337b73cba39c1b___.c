/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_5d9dff76b7ea745f67337b73cba39c1b___ @ 0x1802899F8
 * Callers:
 *     ?_ProcessMultitaskViewEventAsync@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x18028E978 (-_ProcessMultitaskViewEventAsync@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800576E0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_5d9dff76b7ea745f67337b73cba39c1b___(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _OWORD *a4)
{
  _OWORD *v7; // rax
  _OWORD *v8; // rbx
  unsigned int v9; // edi

  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v7);
    v8[1] = *a4;
    *(_QWORD *)v8 = &off_180469468;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = SHTaskPoolQueueTask(0LL, a2, a3);
  if ( v8 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  return v9;
}
