/*
 * XREFs of ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1805AB918
 * Callers:
 *     UserAssocSet @ 0x1805ACD00 (UserAssocSet.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180012DF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030460 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$__invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z @ 0x180115C9C (--$__invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180162092 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x1801ED86C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x18021364C (-IsFileExt@@YAHPEBG@Z.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x1802E8428 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     ?HasProtectedUserChoice@@YA_NXZ @ 0x1805AAF20 (-HasProtectedUserChoice@@YA_NXZ.c)
 *     ?IsExtOrUriSchemeRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1805AAFC4 (-IsExtOrUriSchemeRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_SetUserChoice@@YAJPEBG0@Z @ 0x1805ABF94 (-_SetUserChoice@@YAJPEBG0@Z.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x1805AC020 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 *     CreatePerUserExtensionIdentifier @ 0x1805AC190 (CreatePerUserExtensionIdentifier.c)
 *     CreatePerUserProtocolIdentifier @ 0x1805AC300 (CreatePerUserProtocolIdentifier.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetUserAssoc(int a1, WCHAR *a2, const unsigned __int16 *a3, char a4)
{
  const unsigned __int16 *v8; // rdx
  HKEY v9; // rcx
  BOOL v10; // r14d
  int v11; // edi
  __int64 v12; // rdx
  unsigned int v14; // r8d
  LPVOID v15; // rbx
  void (__fastcall *v16)(LPVOID, PVOID); // rdi
  HSTRING_HEADER *v17; // rax
  HKEY phkResult; // [rsp+30h] [rbp-50h] BYREF
  WCHAR *v19; // [rsp+48h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER v21; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v19 = a2;
  v10 = IsFileExt(a2);
  if ( !a1 )
  {
    ClearUserChoice(v9, v8);
    goto LABEL_11;
  }
  if ( a1 != 2 )
    goto LABEL_11;
  if ( !HasProtectedUserChoice() )
  {
    v11 = _SetUserChoice(a2, a3);
    if ( v11 < 0 )
    {
      v12 = 167LL;
      goto LABEL_7;
    }
LABEL_11:
    phkResult = 0LL;
    if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, &phkResult) )
    {
      if ( v10 )
      {
        CreatePerUserExtensionIdentifier(a2);
LABEL_20:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
        return 0LL;
      }
      CreatePerUserProtocolIdentifier(a2);
    }
    else if ( v10 )
    {
      goto LABEL_20;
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
        v15 = ppv;
        v16 = *(void (__fastcall **)(LPVOID, PVOID))(*(_QWORD *)ppv + 56LL);
        v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (const WCHAR **)&v19, v14);
        v16(v15, v17[1].Reserved.Reserved1);
      }
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
    }
    goto LABEL_20;
  }
  if ( !IsExtOrUriSchemeRestricted(a2, a4) )
  {
    v11 = _SetUserChoiceAndHash(a2, a3);
    if ( v11 < 0 )
    {
      v12 = 163LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
    goto LABEL_11;
  }
  return 0LL;
}
