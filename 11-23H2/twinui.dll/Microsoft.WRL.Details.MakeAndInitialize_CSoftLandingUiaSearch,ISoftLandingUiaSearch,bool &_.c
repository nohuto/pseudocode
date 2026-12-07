/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@AEA_N@Z
 * Callers:
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ??0CSoftLandingUiaSearch@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCSoftLandingUiaSearch@@@WRL@Microsoft@@QEAAXPEAVCSoftLandingUiaSearch@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,bool &>(
        _QWORD *a1,
        char *a2)
{
  CSoftLandingUiaSearch *v4; // rax
  CSoftLandingUiaSearch *v6; // rax
  char v7; // al
  __int64 v8; // rbx
  unsigned int v9; // edi
  CSoftLandingUiaSearch *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (CSoftLandingUiaSearch *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  if ( v4 )
  {
    v6 = CSoftLandingUiaSearch::CSoftLandingUiaSearch(v4);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CSoftLandingUiaSearch>::Attach((__int64 *)&v10, (__int64)v6);
    v7 = *a2;
    v8 = (__int64)v10;
    *((_BYTE *)v10 + 16) = v7;
    v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v8)(v8, &GUID_755a5a0a_8a74_4c3b_a528_900007f21d80, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    return v9;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v10);
    return 2147942414LL;
  }
}
