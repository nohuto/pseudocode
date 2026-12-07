/*
 * XREFs of ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@YAXPEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAV12@AEAV?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@0@@Z
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@@Z
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ
 *     ?IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     _GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__
 *     _GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___0
 *     _GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___1
 *     _GetGalleryPidl_NoThrow_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__
 *     _GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl__
 *     _GetHomePidl_NoThrow_::_2_::_dynamic_atexit_destructor_for__s_homePidl__
 *     _lambda_77ca5cdad76238b09dc687230f0d0df5_::operator()
 *     _lambda_91ddc39c45f6ed8ba5fb2871b9dc5ed0_::operator()
 *     _lambda_b6751e0ee12d93f8c8f92fdc384e989d_::operator()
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
  {
    CoTaskMemFree(v2);
  }
}
