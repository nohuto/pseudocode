/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@AEA_N@Z @ 0x1803ACF54
 * Callers:
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803B1F5C (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAuto.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSoftLandingUiaSearch@@QEAA@XZ @ 0x1803AD734 (--0CSoftLandingUiaSearch@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCSoftLandingUiaSearch@@@WRL@Microsoft@@QEAAXPEAVCSoftLandingUiaSearch@@@Z @ 0x1803AE43C (-Attach@-$ComPtr@VCSoftLandingUiaSearch@@@WRL@Microsoft@@QEAAXPEAVCSoftLandingUiaSearch@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,bool &>(
        _QWORD *a1,
        char *a2)
{
  CSoftLandingUiaSearch *v4; // rax
  unsigned int v5; // edi
  CSoftLandingUiaSearch *v6; // rax
  char v7; // al
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (CSoftLandingUiaSearch *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CSoftLandingUiaSearch::CSoftLandingUiaSearch(v4);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CSoftLandingUiaSearch>::Attach(&v10, v6);
    v7 = *a2;
    v8 = v10;
    *(_BYTE *)(v10 + 16) = v7;
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v8)(v8, &GUID_755a5a0a_8a74_4c3b_a528_900007f21d80, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
