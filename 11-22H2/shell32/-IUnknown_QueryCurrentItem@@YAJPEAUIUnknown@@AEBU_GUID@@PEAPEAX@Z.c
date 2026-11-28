/*
 * XREFs of ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18001FE98
 * Callers:
 *     CanDoNewFolderInFolderFromSite @ 0x18001FE48 (CanDoNewFolderInFolderFromSite.c)
 *     ?_IsCDInLiveFileSystemMode@@YAJPEAUIUnknown@@PEAH@Z @ 0x1801AA212 (-_IsCDInLiveFileSystemMode@@YAJPEAUIUnknown@@PEAH@Z.c)
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1802E06B0 (-GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x18030B91C (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180310240 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803134C0 (-_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ @ 0x1803EAF88 (-_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ.c)
 *     ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ @ 0x180535FD0 (-LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ.c)
 *     ?_AddLocation@CEmptyLibraryPage@@AEAAXXZ @ 0x180536240 (-_AddLocation@CEmptyLibraryPage@@AEAAXXZ.c)
 *     ?_ConnectToBrowser@CBarrierPage@@AEAAJXZ @ 0x1805362F8 (-_ConnectToBrowser@CBarrierPage@@AEAAJXZ.c)
 * Callees:
 *     ?IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003E76C (-IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_QueryCurrentItem(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  if ( IUnknown_QueryService(a1, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) < 0
    || (v5 = (*(__int64 (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)ppvOut + 40LL))(
               ppvOut,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a3),
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
        v5 < 0) )
  {
    v5 = IUnknown_QueryShellBrowser(a1, &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)v8 + 32LL))(
             v8,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v5;
}
