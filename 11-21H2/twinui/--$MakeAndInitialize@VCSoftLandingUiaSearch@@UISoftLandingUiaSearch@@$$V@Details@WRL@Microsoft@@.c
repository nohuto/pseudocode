/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x1803B941C
 * Callers:
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803BB328 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BE02C (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803BEEAC (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSoftLandingUiaSearch@@QEAA@XZ @ 0x1803AD734 (--0CSoftLandingUiaSearch@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCSoftLandingUiaSearch@@@WRL@Microsoft@@QEAAXPEAVCSoftLandingUiaSearch@@@Z @ 0x1803AE43C (-Attach@-$ComPtr@VCSoftLandingUiaSearch@@@WRL@Microsoft@@QEAAXPEAVCSoftLandingUiaSearch@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>(_QWORD *a1)
{
  CSoftLandingUiaSearch *v2; // rax
  unsigned int v3; // edi
  CSoftLandingUiaSearch *v4; // rax
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CSoftLandingUiaSearch *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CSoftLandingUiaSearch::CSoftLandingUiaSearch(v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CSoftLandingUiaSearch>::Attach(&v7, (__int64)v4);
    v5 = v7;
    *(_BYTE *)(v7 + 16) = 0;
    v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v5)(v5, &GUID_755a5a0a_8a74_4c3b_a528_900007f21d80, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
