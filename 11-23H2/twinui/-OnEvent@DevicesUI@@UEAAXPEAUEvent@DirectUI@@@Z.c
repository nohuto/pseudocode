/*
 * XREFs of ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180435500
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180100608 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18038B540 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180436350 (-_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x1804363C8 (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 *     ?_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804373F4 (-_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 */

void __fastcall DevicesUI::OnEvent(DevicesUI *this, struct DirectUI::Event *a2)
{
  struct IDeviceItemElement *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 114) == 1 )
    DevicesUI::_PrintHandleEvent(this, a2);
  if ( !*((_BYTE *)a2 + 16) )
  {
    if ( (*((_DWORD *)a2 + 5) & 0xFFFFFFFD) == 0 )
    {
      v4 = (struct IDeviceItemElement *)DirectUI::TouchButton::Click;
      if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v4)
        || (v4 = (struct IDeviceItemElement *)AnimatedTouchButton::ClickDone,
            operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v4)) )
      {
        DevicesUI::_HandleButtonClickEvent(this, a2);
        if ( *((_BYTE *)a2 + 16) )
          return;
        if ( (*(int (__fastcall **)(_QWORD, GUID *, struct IDeviceItemElement **))(**(_QWORD **)a2 + 200LL))(
               *(_QWORD *)a2,
               &GUID_412f42fd_8062_4c98_9e11_71714464587c,
               &v4) >= 0 )
          DevicesUI::_HandleDeviceTileClickEvent(this, v4, a2);
      }
    }
    if ( !*((_BYTE *)a2 + 16) )
      FlowUIBase::OnEvent(this, a2);
  }
}
