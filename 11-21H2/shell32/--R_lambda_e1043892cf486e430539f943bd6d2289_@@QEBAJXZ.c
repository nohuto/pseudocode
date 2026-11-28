/*
 * XREFs of ??R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ @ 0x1802112E8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_d1903ac6e8ec054f9d17227bcacc7128_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180214F50 (-Run@-$CTaskWrapper@V_lambda_d1903ac6e8ec054f9d17227bcacc7128_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180012DF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180012E60 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIObjectWithExtensionInfo@Launch@Internal@System@1@@Z @ 0x18020EE04 (--$ActivateInstance@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@Foundation@Window.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18020F498 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180212ADC (-GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x18021364C (-IsFileExt@@YAHPEBG@Z.c)
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x1802146F0 (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _lambda_e1043892cf486e430539f943bd6d2289_::operator()(__int64 a1)
{
  const unsigned __int16 **v2; // rdi
  LPCWCH *v3; // r14
  int v4; // eax
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // rdx
  const WCHAR *v7; // rcx
  StateRepoHelpers *v8; // rcx
  void **v9; // r8
  int QueryAssociationBrokerService; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, PVOID, __int64, __int64 *); // rsi
  __int64 v13; // rdi
  unsigned int v14; // r8d
  HSTRING_HEADER *v15; // rax
  int v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rdx
  __int64 (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v21)(_QWORD, GUID *, _QWORD); // rdi
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h]
  __int64 (__fastcall ***v25)(_QWORD, GUID *, _QWORD); // [rsp+50h] [rbp-30h] BYREF
  __int64 v26; // [rsp+58h] [rbp-28h] BYREF
  struct _GUID v27; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *(_QWORD *)v27.Data4 = 0LL;
  v2 = *(const unsigned __int16 ***)(a1 + 8);
  v3 = *(LPCWCH **)a1;
  if ( CompareStringOrdinal(**(LPCWCH **)a1, -1, *v2, -1, 1) == 2
    || (v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
               (Microsoft::WRL::Wrappers::HString *)v27.Data4,
               v2),
        v5 = v4,
        v4 >= 0) )
  {
    if ( (unsigned int)IsFileExt(*v2) && !StrCmpICW(v7, L".")
      || !StateRepoHelpers::QueryStateRepoForProgIdPresence((StateRepoHelpers *)*v3, v6) )
    {
      v5 = -2147023741;
      goto LABEL_25;
    }
    *(_QWORD *)&v27.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    QueryAssociationBrokerService = StateRepoHelpers::GetQueryAssociationBrokerService(v8, &v27, v9);
    v5 = QueryAssociationBrokerService;
    if ( QueryAssociationBrokerService < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA1,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)QueryAssociationBrokerService);
LABEL_24:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
      goto LABEL_25;
    }
    v26 = 0LL;
    v11 = *(_QWORD *)&v27.Data1;
    v12 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, __int64 *))(**(_QWORD **)&v27.Data1 + 64LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    v13 = *(_QWORD *)v27.Data4;
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v3, v14);
    v16 = v12(v11, v15[1].Reserved.Reserved1, v13, &v26);
    v5 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA9,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)v16);
LABEL_23:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
      goto LABEL_24;
    }
    if ( !v26 )
    {
      v5 = -2147023741;
      goto LABEL_23;
    }
    v25 = 0LL;
    v24 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.Internal.Launch.StateRepositorySource",
      0x35u,
      0x34u);
    v17 = v24;
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v25);
    v18 = Windows::Foundation::ActivateInstance<Windows::System::Internal::Launch::IObjectWithExtensionInfo>(v17, &v25);
    v5 = v18;
    if ( v18 >= 0 )
    {
      v18 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD), __int64))(*v25)[7])(v25, v26);
      v5 = v18;
      if ( v18 >= 0 )
      {
        v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
        v21 = **v25;
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(*(__int64 **)(a1 + 16));
        v18 = v21(v20, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, *(_QWORD *)(a1 + 16));
        v5 = v18;
        if ( v18 >= 0 )
        {
          v5 = 0;
          goto LABEL_22;
        }
        v19 = 175LL;
      }
      else
      {
        v19 = 174LL;
      }
    }
    else
    {
      v19 = 173LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v18);
LABEL_22:
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v25);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x95,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\staterepohelpers.h",
    (const char *)(unsigned int)v4);
LABEL_25:
  WindowsDeleteString(*(HSTRING *)v27.Data4);
  return v5;
}
