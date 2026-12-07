/*
 * XREFs of ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z
 * Callers:
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z
 *     ?_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z
 * Callees:
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SetTileIconAsync(struct DirectUI::Element *a1, IUnknown *a2, struct IShellTaskScheduler *a3)
{
  CShellItemThumbnailElement *DescendentElement; // rsi
  int v7; // ebx
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  int v11; // [rsp+48h] [rbp+20h] BYREF

  DescendentElement = _FindDescendentElement(a1, CShellItemThumbnailElement::Class);
  v7 = CShellItemThumbnailElement::SetTaskScheduler(DescendentElement, a3);
  if ( v7 >= 0 )
  {
    v7 = CShellItemThumbnailElement::SetShellItem(DescendentElement, a2);
    if ( v7 >= 0
      && ((int (__fastcall *)(IUnknown *, __int128 *, int *))a2->lpVtbl[6].QueryInterface)(
           a2,
           &PKEY_Tile_Background,
           &v11) >= 0 )
    {
      v8 = StrToID((__int64)L"eAppIconContainer");
      Descendent = DirectUI::Element::FindDescendent((__int64)a1, v8);
      DirectUI::Element::SetBackgroundColor(Descendent, v11 | 0xFF000000);
    }
  }
  return (unsigned int)v7;
}
