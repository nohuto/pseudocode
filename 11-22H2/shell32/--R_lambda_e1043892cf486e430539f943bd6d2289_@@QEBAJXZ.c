/*
 * XREFs of ??R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ @ 0x180272448
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_d1903ac6e8ec054f9d17227bcacc7128_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801A0450 (-Run@-$CTaskWrapper@V_lambda_d1903ac6e8ec054f9d17227bcacc7128_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x18002CFFC (-IsFileExtension@@YAHPEBG@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002E968 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DD78 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800646C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIObjectWithExtensionInfo@Launch@Internal@System@1@@Z @ 0x1802702AC (--$ActivateInstance@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@Foundation@Window.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180270B18 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180273760 (-GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x180274D50 (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _lambda_e1043892cf486e430539f943bd6d2289_::operator()(__int64 a1)
{
  const unsigned __int16 **v2; // rdi
  const WCHAR **v3; // r14
  int v4; // eax
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // rdx
  const WCHAR *v7; // rcx
  StateRepoHelpers *v8; // rcx
  void **v9; // r8
  int QueryAssociationBrokerService; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, HSTRING, __int64 *); // rsi
  HSTRING v13; // rdi
  unsigned int v14; // r8d
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, GUID *, _QWORD); // rdi
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h]
  __int64 v25; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID v26; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  string = 0LL;
  v2 = *(const unsigned __int16 ***)(a1 + 8);
  v3 = *(const WCHAR ***)a1;
  if ( CompareStringOrdinal(**(LPCWCH **)a1, -1, *v2, -1, 1) == 2
    || (v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
               (Microsoft::WRL::Wrappers::HString *)&string,
               v2),
        v5 = v4,
        v4 >= 0) )
  {
    if ( (!(unsigned int)IsFileExtension(*v2) || StrCmpICW(v7, L"."))
      && StateRepoHelpers::QueryStateRepoForProgIdPresence((StateRepoHelpers *)*v3, v6) )
    {
      *(_QWORD *)&v26.Data1 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
      QueryAssociationBrokerService = StateRepoHelpers::GetQueryAssociationBrokerService(v8, &v26, v9);
      v5 = QueryAssociationBrokerService;
      if ( QueryAssociationBrokerService < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA1,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\staterepohelpers.h",
          (const char *)(unsigned int)QueryAssociationBrokerService);
LABEL_10:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
        goto LABEL_24;
      }
      v25 = 0LL;
      v11 = *(_QWORD *)&v26.Data1;
      v12 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(**(_QWORD **)&v26.Data1 + 64LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
      v13 = string;
      v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, v3, v14);
      v16 = v12(v11, *(_QWORD *)(v15 + 24), v13, &v25);
      v5 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA9,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\staterepohelpers.h",
          (const char *)(unsigned int)v16);
LABEL_13:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
        goto LABEL_10;
      }
      if ( v25 )
      {
        *(_QWORD *)v26.Data4 = 0LL;
        v24 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.System.Internal.Launch.StateRepositorySource",
          0x35u,
          0x34u);
        v17 = v24;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v26.Data4);
        v18 = Windows::Foundation::ActivateInstance<Windows::System::Internal::Launch::IObjectWithExtensionInfo>(
                v17,
                v26.Data4);
        v5 = v18;
        if ( v18 >= 0 )
        {
          v18 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v26.Data4 + 56LL))(*(_QWORD *)v26.Data4, v25);
          v5 = v18;
          if ( v18 >= 0 )
          {
            v20 = *(_QWORD *)v26.Data4;
            v21 = ***(__int64 (__fastcall ****)(__int64, GUID *, _QWORD))v26.Data4;
            Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(*(__int64 **)(a1 + 16));
            v18 = v21(v20, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, *(_QWORD *)(a1 + 16));
            v5 = v18;
            if ( v18 >= 0 )
            {
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v26.Data4);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
              v5 = 0;
              goto LABEL_24;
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
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v26.Data4);
        goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    }
    v5 = -2147023741;
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x95,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\staterepohelpers.h",
    (const char *)(unsigned int)v4);
LABEL_24:
  WindowsDeleteString(string);
  return v5;
}
