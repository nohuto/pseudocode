/*
 * XREFs of ?IsProgIdValidForFallback@@YA_NPEBG@Z @ 0x1802B1AA0
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180030A44 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 * Callees:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18002CDE4 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x18002CFFC (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1802B1900 (-IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?IsProgIdUWPEdge@@YA_NPEBG@Z @ 0x1802B1A34 (-IsProgIdUWPEdge@@YA_NPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SkipSpartanInAssociationEnumeration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802B2DA0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SkipSpartanInAssociationEnumeration@@@det.c)
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x18053C974 (-IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall IsProgIdValidForFallback(WCHAR *a1, __int64 a2)
{
  char v3; // si
  __int64 v4; // rdx
  __int64 v5; // rcx
  HKEY *v6; // rdx
  void *v8; // rbx
  int (__fastcall *v9)(void *, __int64, _QWORD, GUID *, __int64 *); // rdi
  void *v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF

  v3 = 1;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SkipSpartanInAssociationEnumeration>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_SkipSpartanInAssociationEnumeration>::GetImpl'::`2'::impl,
    a2,
    0LL);
  if ( IsPackagedBrowserReplacementFeaturePresent(v5, v4) && IsProgIdUWPEdge(a1) || (unsigned int)IsFileExtension(a1) )
    return 0;
  v10 = 0LL;
  if ( !IsProgidRegistered((StateRepoHelpers *)a1, v6) )
    goto LABEL_12;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  if ( (int)AssocElemCreateForClass(
              &CLSID_AssocFixedProgidElement,
              a1,
              &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
              &v10) < 0 )
    goto LABEL_12;
  if ( (*(int (__fastcall **)(void *, __int64, const wchar_t *))(*(_QWORD *)v10 + 48LL))(
         v10,
         17760256LL,
         L"AllowSilentDefaultTakeOver") >= 0
    || (*(int (__fastcall **)(void *, __int64, const WCHAR *))(*(_QWORD *)v10 + 48LL))(v10, 17760256LL, L"NoOpenWith") >= 0 )
  {
    v3 = 0;
    goto LABEL_13;
  }
  v11 = 0LL;
  v8 = v10;
  v9 = *(int (__fastcall **)(void *, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 64LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  if ( v9(v8, 35651598LL, 0LL, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v11) < 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
LABEL_12:
    v3 = 0;
    goto LABEL_13;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return v3;
}
