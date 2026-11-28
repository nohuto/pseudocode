/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@AEA_N@Z @ 0x1803AA034
 * Callers:
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803AE964 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAuto.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSoftLandingUiaSearch@@QEAA@XZ @ 0x1803AA7DC (--0CSoftLandingUiaSearch@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCSoftLandingUiaSearch@@@WRL@Microsoft@@QEAAXPEAVCSoftLandingUiaSearch@@@Z @ 0x1803AB414 (-Attach@-$ComPtr@VCSoftLandingUiaSearch@@@WRL@Microsoft@@QEAAXPEAVCSoftLandingUiaSearch@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,bool &>(
        _QWORD *a1,
        char *a2)
{
  _BYTE *v4; // rax
  CSoftLandingUiaSearch *v6; // rax
  char v7; // al
  _BYTE *v8; // rbx
  unsigned int v9; // edi
  _BYTE *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  if ( v4 )
  {
    v6 = CSoftLandingUiaSearch::CSoftLandingUiaSearch((CSoftLandingUiaSearch *)v4);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CSoftLandingUiaSearch>::Attach(&v10, v6);
    v7 = *a2;
    v8 = v10;
    v10[16] = v7;
    v9 = (**(__int64 (__fastcall ***)(_BYTE *, GUID *, _QWORD *))v8)(v8, &GUID_755a5a0a_8a74_4c3b_a528_900007f21d80, a1);
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v8 + 16LL))(v8);
    return v9;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v10);
    return 2147942414LL;
  }
}
