/*
 * XREFs of ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 * Callers:
 *     UserAssocSet
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z
 *     ?HasProtectedUserChoice@@YA_NXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsExtOrUriSchemeRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     ?IsFileExtension@@YAHPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreatePerUserExtensionIdentifier
 *     CreatePerUserProtocolIdentifier
 *     SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetUserAssoc(int a1, WCHAR *a2, BYTE *a3, char a4)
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
  LPVOID v19; // rbx
  void (__fastcall *v20)(LPVOID, _QWORD); // rdi
  __int64 v21; // rax
  _BYTE v22[8]; // [rsp+30h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-21h] BYREF
  HKEY v24; // [rsp+40h] [rbp-19h] BYREF
  WCHAR *v25; // [rsp+48h] [rbp-11h] BYREF
  _QWORD v26[2]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v27[40]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v25 = a2;
  v10 = IsFileExtension(a2);
  if ( !a1 )
  {
    ClearUserChoice(v9, v8);
    goto LABEL_14;
  }
  if ( a1 != 2 )
  {
    goto LABEL_14;
  }
  if ( !HasProtectedUserChoice() )
  {
    v26[0] = &off_1806DE808;
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v27,
      (struct wil::details::IFailureCallback *)v26,
      0LL,
      1);
    v17 = SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059_(v16, a2, a3, (__int64)v22);
    v13 = v17;
    if ( v17 >= 0 )
    {
      v13 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        127LL,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v17);
    }
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v27);
    if ( v13 < 0 )
    {
      v14 = 218LL;
      goto LABEL_7;
    }
LABEL_14:
    v24 = 0LL;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v24);
    if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, phkResult) )
    {
      if ( v10 )
      {
        CreatePerUserExtensionIdentifier((char *)a2);
LABEL_23:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v24);
        return 0LL;
      }
      CreatePerUserProtocolIdentifier((char *)a2);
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
        v19 = ppv;
        v20 = *(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 56LL);
        v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v26, (const WCHAR **)&v25);
        v20(v19, *(_QWORD *)(v21 + 24));
      }
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
    }
    goto LABEL_23;
  }
  if ( !IsExtOrUriSchemeRestricted(a2, a4) )
  {
    v13 = _SetUserChoiceAndHash(a2, (unsigned __int16 *)a3, v11, v12);
    if ( v13 < 0 )
    {
      v14 = 214LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v13);
      return (unsigned int)v13;
    }
    goto LABEL_14;
  }
  return 0LL;
}
