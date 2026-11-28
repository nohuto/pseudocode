/*
 * XREFs of ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180439240
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180100608 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18038B540 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x1804397FC (-_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z.c)
 */

void __fastcall DeviceHierarchy::OnEvent(DeviceHierarchy *this, DirectUI::Element **a2)
{
  unsigned __int16 ID; // bx
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  v5 = (__int64 (__fastcall *)(char *))AnimatedTouchButton::ClickDone;
  if ( operator==(a2 + 1, &v5) )
  {
    ID = DirectUI::Element::GetID(*a2);
    if ( ID == (unsigned __int16)StrToID(L"eTapToSendView") )
    {
      DeviceHierarchy::_HandleInvokeDevicesUI(this);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    FlowUIBase::OnEvent(this, (struct DirectUI::Event *)a2);
}
