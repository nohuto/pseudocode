/*
 * XREFs of ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803E6F28
 * Callers:
 *     UserAssocSet @ 0x1803E8254 (UserAssocSet.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180021398 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800609B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HasProtectedUserChoice@@YA_NXZ @ 0x1803E659C (-HasProtectedUserChoice@@YA_NXZ.c)
 *     ?IsExtOrUriSchemeRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803E6640 (-IsExtOrUriSchemeRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_SetUserChoice@@YAJPEBG0@Z @ 0x1803E7524 (-_SetUserChoice@@YAJPEBG0@Z.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x1803E75B0 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 *     CreatePerUserExtensionIdentifier @ 0x1803E7784 (CreatePerUserExtensionIdentifier.c)
 *     CreatePerUserProtocolIdentifier @ 0x1803E78BC (CreatePerUserProtocolIdentifier.c)
 */

__int64 __fastcall SetUserAssoc(__int64 a1, WCHAR *a2, const unsigned __int16 *a3, char a4)
{
  bool v7; // di
  int v8; // esi
  __int64 v9; // rdx
  unsigned int v11; // r8d
  LPVOID v12; // rbx
  void (__fastcall *v13)(LPVOID, PVOID); // rdi
  HSTRING_HEADER *v14; // rax
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-38h] BYREF
  WCHAR *v17; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v18; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v17 = a2;
  v7 = a2 && *a2 == 46;
  if ( !HasProtectedUserChoice() )
  {
    v8 = _SetUserChoice((const unsigned __int16 *)a2, a3);
    if ( v8 < 0 )
    {
      v9 = 167LL;
      goto LABEL_9;
    }
LABEL_12:
    phkResult = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &phkResult,
      0LL);
    if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, &phkResult) )
    {
      if ( v7 )
      {
        CreatePerUserExtensionIdentifier((unsigned __int16 *)a2);
LABEL_20:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
        return 0LL;
      }
      CreatePerUserProtocolIdentifier((unsigned __int16 *)a2);
    }
    else if ( v7 )
    {
      goto LABEL_20;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(
           &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
           0LL,
           1u,
           &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
           &ppv) >= 0 )
    {
      v12 = ppv;
      v13 = *(void (__fastcall **)(LPVOID, PVOID))(*(_QWORD *)ppv + 56LL);
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)&v17, v11);
      v13(v12, v14[1].Reserved.Reserved1);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    goto LABEL_20;
  }
  if ( !IsExtOrUriSchemeRestricted(a2, a4) )
  {
    v8 = _SetUserChoiceAndHash((const unsigned __int16 *)a2, a3);
    if ( v8 < 0 )
    {
      v9 = 163LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
    goto LABEL_12;
  }
  return 0LL;
}
