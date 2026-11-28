/*
 * XREFs of ??$MakeAndInitialize@VCRunningShareUI@@UIRunningShareUI@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIRunningShareUI@@@Z @ 0x18007E13C
 * Callers:
 *     ?CreateRunningShareUI@CSharePlatformHost@@UEAAJPEAPEAUIRunningShareUI@@@Z @ 0x1800939F0 (-CreateRunningShareUI@CSharePlatformHost@@UEAAJPEAPEAUIRunningShareUI@@@Z.c)
 * Callees:
 *     ??0CRunningShareUI@@QEAA@XZ @ 0x18007E1CC (--0CRunningShareUI@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRunningShareUI,IRunningShareUI,>(_QWORD *a1)
{
  CRunningShareUI *v2; // rax
  CRunningShareUI *v3; // rdi
  unsigned int v4; // ebx
  CRunningShareUI *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CRunningShareUI *)operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v3 = CRunningShareUI::CRunningShareUI(v2);
    v4 = (**(__int64 (__fastcall ***)(CRunningShareUI *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_097d8d85_afda_4360_bab5_d3b38fa9d931,
           a1);
    (*(void (__fastcall **)(CRunningShareUI *))(*(_QWORD *)v3 + 16LL))(v3);
    return v4;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    return 2147942414LL;
  }
}
