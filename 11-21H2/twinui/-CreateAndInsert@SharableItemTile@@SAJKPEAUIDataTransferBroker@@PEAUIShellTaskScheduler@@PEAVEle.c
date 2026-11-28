/*
 * XREFs of ?CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVElement@DirectUI@@@Z @ 0x180393F78
 * Callers:
 *     ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ @ 0x18039C710 (-_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800E23CC (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x18037A130 (-FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z.c)
 *     ??0AnimatedTouchButton@@QEAA@XZ @ 0x18038E5D0 (--0AnimatedTouchButton@@QEAA@XZ.c)
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z @ 0x180394E64 (-_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1803F137C (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall SharableItemTile::CreateAndInsert(
        unsigned int a1,
        struct IDataTransferBroker *a2,
        struct IShellTaskScheduler *a3,
        struct DirectUI::Element *a4)
{
  AnimatedTouchButton *v8; // rax
  DirectUI::TouchButton *v9; // rdi
  int inited; // ebx
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rbx
  _DWORD v14[2]; // [rsp+30h] [rbp-58h] BYREF
  struct DirectUI::Element *v15; // [rsp+38h] [rbp-50h] BYREF
  int v16; // [rsp+40h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-40h]
  LPVOID v18; // [rsp+50h] [rbp-38h] BYREF

  v8 = (AnimatedTouchButton *)DirectUI::HAllocAndZero((DirectUI *)0x190);
  v9 = v8;
  if ( v8 )
  {
    AnimatedTouchButton::AnimatedTouchButton(v8);
    *(_QWORD *)v9 = &SharableItemTile::`vftable';
    inited = DirectUI::TouchButton::Initialize(v9, 0xBu, a4, 0LL);
    if ( inited < 0 )
      goto LABEL_10;
    inited = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
               L"SharableItemTile",
               v9,
               a4,
               0LL,
               &v15);
    if ( inited < 0 )
      goto LABEL_10;
    v11 = StrToID(L"eAppIcon");
    Descendent = DirectUI::Element::FindDescendent(v9, v11);
    v14[0] = DirectUI::Element::GetWidth(Descendent);
    v14[1] = DirectUI::Element::GetHeight(Descendent);
    inited = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, _QWORD, _DWORD *, int *))(*(_QWORD *)a2 + 56LL))(
               a2,
               a1,
               v14,
               &v16);
    if ( inited < 0 )
      goto LABEL_10;
    inited = SharableItemTile::_InitUI(v9, (struct SHARABLE_ITEM_DISPLAY_INFO *)&v16, a3);
    if ( inited >= 0 )
      inited = DirectUI::Element::Add(a4, v9);
    if ( !v16 )
      CoTaskMemFree(pv);
    FreeSharableItemDescriptor(&v18);
    if ( inited < 0 )
LABEL_10:
      DirectUI::Element::Destroy(v9, 1);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
