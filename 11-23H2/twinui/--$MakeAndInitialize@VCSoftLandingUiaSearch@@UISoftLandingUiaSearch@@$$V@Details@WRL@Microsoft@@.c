/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x1803B598C
 * Callers:
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803B7A0C (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BA8F8 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803BB99C (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSoftLandingUiaSearch@@QEAA@XZ @ 0x1803AA26C (--0CSoftLandingUiaSearch@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCSoftLandingUiaSearch@@@WRL@Microsoft@@QEAAXPEAVCSoftLandingUiaSearch@@@Z @ 0x1803AAEA4 (-Attach@-$ComPtr@VCSoftLandingUiaSearch@@@WRL@Microsoft@@QEAAXPEAVCSoftLandingUiaSearch@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>(_QWORD *a1)
{
  _BYTE *v2; // rax
  CSoftLandingUiaSearch *v4; // rax
  _BYTE *v5; // rbx
  unsigned int v6; // edi
  _BYTE *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = CSoftLandingUiaSearch::CSoftLandingUiaSearch((CSoftLandingUiaSearch *)v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CSoftLandingUiaSearch>::Attach((__int64 *)&v7, (__int64)v4);
    v5 = v7;
    v7[16] = 0;
    v6 = (**(__int64 (__fastcall ***)(_BYTE *, GUID *, _QWORD *))v5)(v5, &GUID_755a5a0a_8a74_4c3b_a528_900007f21d80, a1);
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v5 + 16LL))(v5);
    return v6;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v7);
    return 2147942414LL;
  }
}
