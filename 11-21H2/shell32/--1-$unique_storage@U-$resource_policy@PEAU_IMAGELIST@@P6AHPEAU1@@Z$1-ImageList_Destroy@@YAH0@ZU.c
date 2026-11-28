/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E9EF8
 * Callers:
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x180016BEC (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ??1CPinPropertyControl@@UEAA@XZ @ 0x1800172BC (--1CPinPropertyControl@@UEAA@XZ.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x18001758C (--1CIconListControl@@EEAA@XZ.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800BE444 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18035C45C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_.c)
 * Callees:
 *     ImageList_Destroy @ 0x180014CA8 (ImageList_Destroy.c)
 */

BOOL __fastcall wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>(
        struct _IMAGELIST **a1)
{
  struct _IMAGELIST *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return ImageList_Destroy(v1);
  return result;
}
