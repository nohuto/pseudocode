/*
 * XREFs of ??R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_d1903ac6e8ec054f9d17227bcacc7128_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIObjectWithExtensionInfo@Launch@Internal@System@1@@Z
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetQueryAssociationBrokerService@StateRepoHelpers@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFileExtension@@YAHPEBG@Z
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall _lambda_e1043892cf486e430539f943bd6d2289_::operator()(__int64 a1)
{
  const unsigned __int16 **v2; // rdi
  const WCHAR **v3; // r14
  HRESULT v4; // eax
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // rdx
  const WCHAR *v7; // rcx
  StateRepoHelpers *v8; // rcx
  void **v9; // r8
  int QueryAssociationBrokerService; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, HSTRING, __int64 *); // rsi
  HSTRING v13; // rdi
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, GUID *, _QWORD); // rdi
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+48h] [rbp-38h]
  __int64 v24; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID v25; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  string = 0LL;
  v2 = *(const unsigned __int16 ***)(a1 + 8);
  v3 = *(const WCHAR ***)a1;
  if ( CompareStringOrdinal(**(LPCWCH **)a1, -1, *v2, -1, 1) == 2
    || (v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, v2), v5 = v4, v4 >= 0) )
  {
    if ( (!(unsigned int)IsFileExtension(*v2) || StrCmpICW(v7, L"."))
      && StateRepoHelpers::QueryStateRepoForProgIdPresence(*v3, v6) )
    {
      *(_QWORD *)&v25.Data1 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
      QueryAssociationBrokerService = StateRepoHelpers::GetQueryAssociationBrokerService(v8, &v25, v9);
      v5 = QueryAssociationBrokerService;
      if ( QueryAssociationBrokerService < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          161LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\staterepohelpers.h",
          (const char *)(unsigned int)QueryAssociationBrokerService);
LABEL_10:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
        goto LABEL_24;
      }
      v24 = 0LL;
      v11 = *(_QWORD *)&v25.Data1;
      v12 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(**(_QWORD **)&v25.Data1 + 64LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
      v13 = string;
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, v3);
      v15 = v12(v11, *(_QWORD *)(v14 + 24), v13, &v24);
      v5 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          169LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\staterepohelpers.h",
          (const char *)(unsigned int)v15);
LABEL_13:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
        goto LABEL_10;
      }
      if ( v24 )
      {
        *(_QWORD *)v25.Data4 = 0LL;
        v23 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.System.Internal.Launch.StateRepositorySource",
          0x35u,
          0x34u);
        v16 = v23;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v25.Data4);
        v17 = Windows::Foundation::ActivateInstance<Windows::System::Internal::Launch::IObjectWithExtensionInfo>(
                v16,
                v25.Data4);
        v5 = v17;
        if ( v17 >= 0 )
        {
          v17 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v25.Data4 + 56LL))(*(_QWORD *)v25.Data4, v24);
          v5 = v17;
          if ( v17 >= 0 )
          {
            v19 = *(_QWORD *)v25.Data4;
            v20 = ***(__int64 (__fastcall ****)(__int64, GUID *, _QWORD))v25.Data4;
            Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(*(__int64 **)(a1 + 16));
            v17 = v20(v19, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, *(_QWORD *)(a1 + 16));
            v5 = v17;
            if ( v17 >= 0 )
            {
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v25.Data4);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
              v5 = 0;
              goto LABEL_24;
            }
            v18 = 175LL;
          }
          else
          {
            v18 = 174LL;
          }
        }
        else
        {
          v18 = 173LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\staterepohelpers.h",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v25.Data4);
        goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
    }
    v5 = -2147023741;
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    149LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\staterepohelpers.h",
    (const char *)(unsigned int)v4);
LABEL_24:
  WindowsDeleteString(string);
  return v5;
}
