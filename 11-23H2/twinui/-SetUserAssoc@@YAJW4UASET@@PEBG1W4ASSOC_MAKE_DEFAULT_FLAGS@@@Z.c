/*
 * XREFs of ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803EAB48
 * Callers:
 *     UserAssocSet @ 0x1803EBD70 (UserAssocSet.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003CFFC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?_SetUserChoice@@YAJPEBG0PEAUHKEY__@@@Z @ 0x1800D2BB8 (-_SetUserChoice@@YAJPEBG0PEAUHKEY__@@@Z.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z @ 0x1800D2C54 (-_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AJPEAUHKEY__@@@Z$1?RegCloseKey@@YAJ0@ZPEAU1@@details@wil@@SAXPEAUHKEY__@@@Z @ 0x180163798 (-close_reset@-$close_invoke_helper@$00P6AJPEAUHKEY__@@@Z$1-RegCloseKey@@YAJ0@ZPEAU1@@details@wil.c)
 *     ?HasProtectedUserChoice@@YA_NXZ @ 0x1803EA1E0 (-HasProtectedUserChoice@@YA_NXZ.c)
 *     ?IsExtOrUriSchemeRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803EA284 (-IsExtOrUriSchemeRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     CreatePerUserExtensionIdentifier @ 0x1803EB260 (CreatePerUserExtensionIdentifier.c)
 *     CreatePerUserProtocolIdentifier @ 0x1803EB3A8 (CreatePerUserProtocolIdentifier.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetUserAssoc(__int64 a1, WCHAR *a2, unsigned __int16 *a3, char a4)
{
  bool v7; // di
  HKEY v8; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r9
  int v11; // esi
  __int64 v12; // rdx
  unsigned int v14; // r8d
  LPVOID v15; // rbx
  void (__fastcall *v16)(LPVOID, PVOID); // rdi
  HSTRING_HEADER *v17; // rax
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-38h] BYREF
  WCHAR *v20; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v21; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v20 = a2;
  v7 = a2 && *a2 == 46;
  if ( !HasProtectedUserChoice() )
  {
    v11 = _SetUserChoice((const unsigned __int16 *)a2, a3, v8);
    if ( v11 < 0 )
    {
      v12 = 218LL;
      goto LABEL_9;
    }
LABEL_12:
    hKey = 0LL;
    if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, &hKey) )
    {
      if ( v7 )
      {
        CreatePerUserExtensionIdentifier((unsigned __int16 *)a2);
LABEL_20:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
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
      v15 = ppv;
      v16 = *(void (__fastcall **)(LPVOID, PVOID))(*(_QWORD *)ppv + 56LL);
      v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (const WCHAR **)&v20, v14);
      v16(v15, v17[1].Reserved.Reserved1);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    goto LABEL_20;
  }
  if ( !IsExtOrUriSchemeRestricted(a2, a4) )
  {
    v11 = _SetUserChoiceAndHash((const unsigned __int16 *)a2, a3, v9, v10);
    if ( v11 < 0 )
    {
      v12 = 214LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
    goto LABEL_12;
  }
  return 0LL;
}
