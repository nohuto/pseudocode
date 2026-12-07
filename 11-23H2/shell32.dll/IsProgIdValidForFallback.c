/*
 * XREFs of ?IsProgIdValidForFallback@@YA_NPEBG@Z
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z
 * Callees:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFileExtension@@YAHPEBG@Z
 *     ?IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z
 *     ?IsProgIdUWPEdge@@YA_NPEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SkipSpartanInAssociationEnumeration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
char __fastcall IsProgIdValidForFallback(const unsigned __int16 *a1, __int64 a2, __int64 a3, int *a4)
{
  char v5; // si
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int *v9; // r9
  HKEY *v10; // rdx
  void *v12; // rbx
  int (__fastcall *v13)(void *, __int64, _QWORD, GUID *, __int64 *); // rdi
  void *v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF

  v5 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SkipSpartanInAssociationEnumeration>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SkipSpartanInAssociationEnumeration>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  if ( IsPackagedBrowserReplacementFeaturePresent(v7, v6, v8, v9) && IsProgIdUWPEdge(a1)
    || (unsigned int)IsFileExtension(a1) )
  {
    return 0;
  }
  v14 = 0LL;
  if ( !IsProgidRegistered(a1, v10) )
  {
    goto LABEL_12;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  if ( (int)AssocElemCreateForClass(
              &CLSID_AssocFixedProgidElement,
              a1,
              &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
              &v14) < 0 )
  {
    goto LABEL_12;
  }
  if ( (*(int (__fastcall **)(void *, __int64, const wchar_t *))(*(_QWORD *)v14 + 48LL))(
         v14,
         17760256LL,
         L"AllowSilentDefaultTakeOver") >= 0
    || (*(int (__fastcall **)(void *, __int64, const WCHAR *))(*(_QWORD *)v14 + 48LL))(v14, 17760256LL, L"NoOpenWith") >= 0 )
  {
    v5 = 0;
    goto LABEL_13;
  }
  v15 = 0LL;
  v12 = v14;
  v13 = *(int (__fastcall **)(void *, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v14 + 64LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  if ( v13(v12, 35651598LL, 0LL, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v15) < 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
LABEL_12:
    v5 = 0;
    goto LABEL_13;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  return v5;
}
