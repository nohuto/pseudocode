/*
 * XREFs of ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z @ 0x18040ED74
 * Callers:
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18040CCD0 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180011EE0 (SHBindToFolderIDListParentEx.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800216A4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ @ 0x18010A2F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___5 @ 0x18011D588 (MessageBoxHelper--ShellMessageBoxTextScaled___5.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     DataObj_GetHIDA @ 0x180643D58 (DataObj_GetHIDA.c)
 */

__int64 __fastcall CBitBucketDropTarget::_CheckWebFoldersOverride(
        CBitBucketDropTarget *this,
        struct IDataObject *a2,
        unsigned int *a3)
{
  unsigned int v3; // ebx
  __int64 HIDA; // rax
  const void *v6; // rcx
  const ITEMIDLIST *v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  void *ppv; // [rsp+30h] [rbp-48h] BYREF
  GUID rguid1; // [rsp+38h] [rbp-40h] BYREF
  struct tagSTGMEDIUM v13; // [rsp+48h] [rbp-30h] BYREF

  v3 = 0;
  if ( (*((_BYTE *)this + 68) & 2) != 0 )
  {
    HIDA = DataObj_GetHIDA(a2, &v13, a3);
    if ( HIDA )
    {
      v7 = (const ITEMIDLIST *)(HIDA + *(unsigned int *)(HIDA + 4));
      if ( v7 && SHBindToFolderIDListParentEx(0LL, v7, 0LL, &GUID_0000010c_0000_0000_c000_000000000046, &ppv, 0LL) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, GUID *))(*(_QWORD *)ppv + 24LL))(ppv, &rguid1) >= 0
          && IsEqualGUID(&rguid1, &CLSID_WebFolders) )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl) )
            v9 = MessageBoxHelper::ShellMessageBoxTextScaled___5(v8, 0LL, (const WCHAR *)0x2707);
          else
            v9 = ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2707, (LPCWSTR)0x2304, 0x10034u);
          if ( v9 == 7 )
            *a3 = 0;
          else
            v3 = 1;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ReleaseStgMediumHGLOBAL(v6, &v13);
    }
  }
  return v3;
}
