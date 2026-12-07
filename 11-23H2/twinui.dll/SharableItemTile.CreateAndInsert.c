/*
 * XREFs of ?CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ
 * Callees:
 *     ??0AnimatedTouchButton@@QEAA@XZ
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SharableItemTile::CreateAndInsert(
        unsigned int a1,
        struct IDataTransferBroker *a2,
        struct IShellTaskScheduler *a3,
        struct DirectUI::Element *a4)
{
  AnimatedTouchButton *v8; // rax
  struct DirectUI::Element *v9; // rdi
  __int64 v10; // rdx
  int inited; // ebx
  unsigned __int16 v12; // ax
  __int64 Descendent; // rbx
  _DWORD v15[2]; // [rsp+30h] [rbp-58h] BYREF
  struct DirectUI::Element *v16; // [rsp+38h] [rbp-50h] BYREF
  int v17; // [rsp+40h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-40h]
  LPVOID v19; // [rsp+50h] [rbp-38h] BYREF

  v8 = (AnimatedTouchButton *)DirectUI::HAllocAndZero((DirectUI *)0x190);
  v9 = v8;
  if ( v8 )
  {
    AnimatedTouchButton::AnimatedTouchButton(v8);
    *(_QWORD *)v9 = &SharableItemTile::`vftable';
    inited = DirectUI::TouchButton::Initialize((__int64)v9, 11LL, (__int64)a4, 0LL);
    if ( inited < 0 )
    {
      goto LABEL_10;
    }
    inited = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
               L"SharableItemTile",
               v9,
               a4,
               0LL,
               &v16);
    if ( inited < 0 )
    {
      goto LABEL_10;
    }
    v12 = StrToID((__int64)L"eAppIcon");
    Descendent = DirectUI::Element::FindDescendent((__int64)v9, v12);
    v15[0] = DirectUI::Element::GetWidth(Descendent);
    v15[1] = DirectUI::Element::GetHeight(Descendent);
    inited = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, _QWORD, _DWORD *, int *))(*(_QWORD *)a2 + 56LL))(
               a2,
               a1,
               v15,
               &v17);
    if ( inited < 0 )
    {
      goto LABEL_10;
    }
    inited = SharableItemTile::_InitUI(v9, (struct SHARABLE_ITEM_DISPLAY_INFO *)&v17, a3);
    if ( inited >= 0 )
    {
      inited = DirectUI::Element::Add((__int64)a4, (__int64)v9);
    }
    if ( !v17 )
    {
      CoTaskMemFree(pv);
    }
    FreeSharableItemDescriptor(&v19);
    if ( inited < 0 )
    {
LABEL_10:
      LOBYTE(v10) = 1;
      DirectUI::Element::Destroy((__int64)v9, v10);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
