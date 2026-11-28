/*
 * XREFs of ??$MakeAndInitialize@VProjectCharmSession@@UIProjectCharmSession@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIProjectCharmSession@@@Z @ 0x180380BC4
 * Callers:
 *     ?GetCharmFlowSession@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803824F0 (-GetCharmFlowSession@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0ProjectCharmSession@@QEAA@XZ @ 0x180381584 (--0ProjectCharmSession@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ProjectCharmSession,IProjectCharmSession,>(_QWORD *a1)
{
  ProjectCharmSession *v2; // rax
  unsigned int v3; // edi
  ProjectCharmSession *v4; // rbx

  *a1 = 0LL;
  v2 = (ProjectCharmSession *)operator new(0xD0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = ProjectCharmSession::ProjectCharmSession(v2);
    v3 = (**(__int64 (__fastcall ***)(ProjectCharmSession *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_87a5c210_cc7b_480a_805e_f0b769beaad1,
           a1);
    (*(void (__fastcall **)(ProjectCharmSession *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
