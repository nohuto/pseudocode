/*
 * XREFs of INamedPropertyStore_GetString @ 0x1806466C8
 * Callers:
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x18030B9A0 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 *     ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CA160 (-TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_ControlPanelExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CA2A0 (-TaskCondEval_ControlPanelExists@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DDE20 (-TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_RegvalEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DDED0 (-TaskCondEval_RegvalEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_RegvalExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DE0B0 (-TaskCondEval_RegvalExists@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DE1A0 (-TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z @ 0x1803ED5C0 (-GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?GetID@CPublishedItem@@UEAAJPEAPEAG@Z @ 0x1805A9A40 (-GetID@CPublishedItem@@UEAAJPEAPEAG@Z.c)
 *     ?GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z @ 0x1805A9D7C (-GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z.c)
 *     ?GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z @ 0x1805AA060 (-GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z.c)
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805AD42C (-_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805AD58C (-_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x180622D80 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x180625B74 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall INamedPropertyStore_GetString(__int64 *a1, __int64 a2, PWSTR *a3)
{
  __int64 v3; // rax
  HRESULT v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v3 = *a1;
  memset(&propvar, 0, sizeof(propvar));
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, PROPVARIANT *))(v3 + 24))(a1, a2, &propvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToStringAlloc(&propvar, a3);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
