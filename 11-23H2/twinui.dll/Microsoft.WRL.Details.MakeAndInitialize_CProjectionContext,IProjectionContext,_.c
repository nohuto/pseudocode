/*
 * XREFs of ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIProjectionContext@@@Z
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ
 * Callees:
 *     ??0CProjectionContext@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProjectionContext,IProjectionContext,>(_QWORD *a1)
{
  CProjectionContext *v2; // rax
  CProjectionContext *v4; // rdi
  unsigned int v5; // ebx
  CProjectionContext *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CProjectionContext *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = CProjectionContext::CProjectionContext(v2);
    v5 = (**(__int64 (__fastcall ***)(CProjectionContext *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
           a1);
    (*(void (__fastcall **)(CProjectionContext *))(*(_QWORD *)v4 + 16LL))(v4);
    return v5;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v6);
    return 2147942414LL;
  }
}
