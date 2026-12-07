/*
 * XREFs of ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ
 * Callers:
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFrameWorkItem::_ShouldContinue(CFrameWorkItem *this)
{
  int v1; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (*(__int64 (__fastcall **)(CFrameWorkItem *, int *))(*(_QWORD *)this + 40LL))(this, &v4);
  v2 = 0;
  if ( v1 < 0 || v4 )
  {
    return 1;
  }
  return v2;
}
