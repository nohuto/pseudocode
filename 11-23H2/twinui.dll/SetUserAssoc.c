/*
 * XREFs of ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 * Callers:
 *     UserAssocSet
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_SetUserChoice@@YAJPEBG0PEAUHKEY__@@@Z
 *     ?_SetUserChoiceAndHash@@YAJPEBG0PEAUHKEY__@@0@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AJPEAUHKEY__@@@Z$1?RegCloseKey@@YAJ0@ZPEAU1@@details@wil@@SAXPEAUHKEY__@@@Z
 *     ?HasProtectedUserChoice@@YA_NXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsExtOrUriSchemeRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreatePerUserExtensionIdentifier
 *     CreatePerUserProtocolIdentifier
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetUserAssoc(__int64 a1, WCHAR *a2, BYTE *a3, char a4)
{
  bool v7; // di
  HKEY v8; // r8
  char *v9; // r8
  const unsigned __int16 *v10; // r9
  int v11; // esi
  __int64 v12; // rdx
  LPVOID v14; // rbx
  void (__fastcall *v15)(LPVOID, PVOID); // rdi
  HSTRING_HEADER *v16; // rax
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-38h] BYREF
  WCHAR *v19; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v20; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v19 = a2;
  v7 = a2 && *a2 == 46;
  if ( !HasProtectedUserChoice() )
  {
    v11 = _SetUserChoice(a2, a3, v8);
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
        CreatePerUserExtensionIdentifier((char *)a2);
LABEL_20:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return 0LL;
      }
      CreatePerUserProtocolIdentifier((char *)a2);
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
      v14 = ppv;
      v15 = *(void (__fastcall **)(LPVOID, PVOID))(*(_QWORD *)ppv + 56LL);
      v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, (const WCHAR **)&v19);
      v15(v14, v16[1].Reserved.Reserved1);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    goto LABEL_20;
  }
  if ( !IsExtOrUriSchemeRestricted(a2, a4) )
  {
    v11 = _SetUserChoiceAndHash(a2, (unsigned __int16 *)a3, v9, v10);
    if ( v11 < 0 )
    {
      v12 = 214LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
    goto LABEL_12;
  }
  return 0LL;
}
