/*
 * XREFs of ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180659248
 * Callers:
 *     UserAssocSet @ 0x18065A4F4 (UserAssocSet.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x18002CFFC (-IsFileExtension@@YAHPEBG@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002E968 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180082620 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180082C28 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B0C28 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800CBDD8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059___ @ 0x180164168 (SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059___.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z @ 0x180164778 (-_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x18033B61C (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1806430C8 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?HasProtectedUserChoice@@YA_NXZ @ 0x180658878 (-HasProtectedUserChoice@@YA_NXZ.c)
 *     ?IsExtOrUriSchemeRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18065891C (-IsExtOrUriSchemeRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     CreatePerUserExtensionIdentifier @ 0x1806599A8 (CreatePerUserExtensionIdentifier.c)
 *     CreatePerUserProtocolIdentifier @ 0x180659AEC (CreatePerUserProtocolIdentifier.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetUserAssoc(int a1, WCHAR *a2, unsigned __int16 *a3, char a4)
{
  const unsigned __int16 *v8; // rdx
  HKEY v9; // rcx
  int v10; // r14d
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r9
  int v13; // edi
  __int64 v14; // rdx
  __int64 v16; // rcx
  int v17; // eax
  HKEY *phkResult; // rax
  unsigned int v19; // r8d
  LPVOID v20; // rbx
  void (__fastcall *v21)(LPVOID, _QWORD); // rdi
  __int64 v22; // rax
  _BYTE v23[8]; // [rsp+30h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-21h] BYREF
  HKEY v25; // [rsp+40h] [rbp-19h] BYREF
  WCHAR *v26; // [rsp+48h] [rbp-11h] BYREF
  _QWORD v27[2]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v28[40]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v26 = a2;
  v10 = IsFileExtension(a2);
  if ( !a1 )
  {
    ClearUserChoice(v9, v8);
    goto LABEL_14;
  }
  if ( a1 != 2 )
    goto LABEL_14;
  if ( !HasProtectedUserChoice() )
  {
    v27[0] = &off_1806DE748;
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v28,
      (struct wil::details::IFailureCallback *)v27,
      0LL,
      1);
    v17 = SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059_(v16, a2, a3, (__int64)v23);
    v13 = v17;
    if ( v17 >= 0 )
      v13 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7F,
        (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v17);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v28);
    if ( v13 < 0 )
    {
      v14 = 218LL;
      goto LABEL_7;
    }
LABEL_14:
    v25 = 0LL;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v25);
    if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, phkResult) )
    {
      if ( v10 )
      {
        CreatePerUserExtensionIdentifier(a2);
LABEL_23:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v25);
        return 0LL;
      }
      CreatePerUserProtocolIdentifier(a2);
    }
    else if ( v10 )
    {
      goto LABEL_23;
    }
    if ( a1 == 2 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
      if ( CoCreateInstance(
             &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
             0LL,
             1u,
             &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
             &ppv) >= 0 )
      {
        v20 = ppv;
        v21 = *(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 56LL);
        v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v27, (const WCHAR **)&v26, v19);
        v21(v20, *(_QWORD *)(v22 + 24));
      }
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
    }
    goto LABEL_23;
  }
  if ( !IsExtOrUriSchemeRestricted(a2, a4) )
  {
    v13 = _SetUserChoiceAndHash(a2, a3, v11, v12);
    if ( v13 < 0 )
    {
      v14 = 214LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v13);
      return (unsigned int)v13;
    }
    goto LABEL_14;
  }
  return 0LL;
}
