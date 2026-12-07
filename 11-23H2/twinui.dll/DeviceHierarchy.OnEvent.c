/*
 * XREFs of ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z
 */

void __fastcall DeviceHierarchy::OnEvent(DeviceHierarchy *this, struct DirectUI::Event *a2)
{
  __int16 ID; // bx
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  v5 = (__int64 (__fastcall *)(char *))AnimatedTouchButton::ClickDone;
  if ( operator==((_QWORD *)a2 + 1, &v5) )
  {
    ID = DirectUI::Element::GetID(*(_QWORD *)a2);
    if ( ID == (unsigned __int16)StrToID((__int64)L"eTapToSendView") )
    {
      DeviceHierarchy::_HandleInvokeDevicesUI((__int64)this);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
  {
    FlowUIBase::OnEvent(this, a2);
  }
}
