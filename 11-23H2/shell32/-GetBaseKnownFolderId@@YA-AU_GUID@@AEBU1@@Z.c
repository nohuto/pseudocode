/*
 * XREFs of ?GetBaseKnownFolderId@@YA?AU_GUID@@AEBU1@@Z @ 0x1802999DC
 * Callers:
 *     SHILAliasTranslate @ 0x1800B2380 (SHILAliasTranslate.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetAsCLSID@PropVariant@wil@@QEBAJPEAU_GUID@@@Z @ 0x18029998C (-GetAsCLSID@PropVariant@wil@@QEBAJPEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
struct _GUID *__fastcall GetBaseKnownFolderId(struct _GUID *__return_ptr retstr, const struct _GUID *a2)
{
  HRESULT v4; // eax
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, const struct _GUID *, _QWORD); // rdi
  int v7; // eax
  int v8; // eax
  HRESULT AsCLSID; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  struct _GUID v16; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v16 = *a2;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_KnownFolderManager, 0LL, 1u, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( v4 >= 0 )
  {
    if ( IsEqualGUID(a2, &GUID_NULL) )
      goto LABEL_16;
    v14 = 0LL;
    v5 = ppv;
    v6 = *(__int64 (__fastcall **)(LPVOID, const struct _GUID *, _QWORD))(*(_QWORD *)ppv + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    v7 = v6(v5, a2, &v14);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1E83,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
        (const char *)(unsigned int)v7);
LABEL_15:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      goto LABEL_16;
    }
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    v8 = (**v14)(v14, &GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d, &v13);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1E86,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
        (const char *)(unsigned int)v8);
LABEL_14:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      goto LABEL_15;
    }
    pvar.vt = 0;
    AsCLSID = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v13 + 24LL))(
                v13,
                L"BaseFolderId",
                &pvar);
    v10 = retaddr;
    if ( AsCLSID >= 0 )
    {
      AsCLSID = wil::PropVariant::GetAsCLSID(&pvar, &v16);
      v10 = retaddr;
      if ( AsCLSID >= 0 )
      {
LABEL_13:
        PropVariantClear(&pvar);
        goto LABEL_14;
      }
      v11 = 7819LL;
    }
    else
    {
      v11 = 7817LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v10,
      (void *)v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)(unsigned int)AsCLSID);
    goto LABEL_13;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x1E7E,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
    (const char *)(unsigned int)v4);
LABEL_16:
  *retstr = v16;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return retstr;
}
