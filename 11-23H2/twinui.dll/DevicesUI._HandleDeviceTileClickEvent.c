/*
 * XREFs of ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z
 * Callers:
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z
 *     ?IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z
 *     ?Release@DeviceDisplayItem@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall DevicesUI::_HandleDeviceTileClickEvent(
        DevicesUI *this,
        struct IDeviceItemElement *a2,
        struct DeviceItemClickEvent *a3)
{
  struct IDeviceItemElement *v5; // rdx
  struct DeviceItemClickEvent *v6; // r8
  __int64 v7; // r9
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  DeviceDisplayItem *v9; // [rsp+58h] [rbp+20h] BYREF

  if ( (**(int (__fastcall ***)(struct IDeviceItemElement *, DeviceDisplayItem **))a2)(a2, &v9) >= 0 )
  {
    if ( CCollapsibleDeviceList::IsButtonFromList(
           *((CCollapsibleDeviceList **)this + 56),
           *(struct DirectUI::Element **)a3,
           &v8) )
    {
      if ( *((_DWORD *)this + 114) == 1 )
      {
        DevicesUI::_PrintHandleDeviceTileClickEvent(
          (DevicesUI *)(unsigned int)(*((_DWORD *)this + 114) - 1),
          v5,
          v6,
          v7,
          (const wchar_t *)v9);
      }
      else if ( *((_DWORD *)this + 114) == 8 )
      {
        DevicesUI::_ProjectHandleDeviceTileClickEvent((const unsigned __int16 **)this, v5, v6, v7, (const wchar_t *)v9);
      }
      *((_BYTE *)this + 468) = 1;
      *((_BYTE *)a3 + 16) = 1;
    }
    DeviceDisplayItem::Release(v9);
  }
}
