/*
 * XREFs of ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EE8C4
 * Callers:
 *     _lambda_91ddc39c45f6ed8ba5fb2871b9dc5ed0_::operator() @ 0x18010CAC4 (_lambda_91ddc39c45f6ed8ba5fb2871b9dc5ed0_--operator().c)
 *     _lambda_b6751e0ee12d93f8c8f92fdc384e989d_::operator() @ 0x18010CB38 (_lambda_b6751e0ee12d93f8c8f92fdc384e989d_--operator().c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@YAXPEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAV12@AEAV?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@0@@Z @ 0x180147228 (--$_Destroy_range@V-$allocator@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX.c)
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x18014850C (-CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ.c)
 *     _lambda_77ca5cdad76238b09dc687230f0d0df5_::operator() @ 0x18014D52C (_lambda_77ca5cdad76238b09dc687230f0d0df5_--operator().c)
 *     ?IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18014D9C8 (-IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@@Z @ 0x18015AECC (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV-$vector@URelatedContentData@@.c)
 *     _GetGalleryPidl_NoThrow_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__ @ 0x180189780 (_GetGalleryPidl_NoThrow_--_2_--_dynamic_atexit_destructor_for__s_galleryPidl__.c)
 *     _GetHomePidl_NoThrow_::_2_::_dynamic_atexit_destructor_for__s_homePidl__ @ 0x1801897A0 (_GetHomePidl_NoThrow_--_2_--_dynamic_atexit_destructor_for__s_homePidl__.c)
 *     _GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__ @ 0x180189910 (_GetGalleryPidl_--_2_--_dynamic_atexit_destructor_for__s_galleryPidl__.c)
 *     _GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___0 @ 0x180189A70 (_GetGalleryPidl_--_2_--_dynamic_atexit_destructor_for__s_galleryPidl___0.c)
 *     _GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___1 @ 0x18018A090 (_GetGalleryPidl_--_2_--_dynamic_atexit_destructor_for__s_galleryPidl___1.c)
 *     _GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl__ @ 0x18018A0B0 (_GetHomePidl_--_2_--_dynamic_atexit_destructor_for__s_homePidl__.c)
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x18059855C (-_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rax

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
    CoTaskMemFree(v2);
}
