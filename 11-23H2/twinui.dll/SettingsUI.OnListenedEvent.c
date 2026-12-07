/*
 * XREFs of ?OnListenedEvent@SettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_RefreshScale@SettingsUI@@AEAAXXZ
 */

void __fastcall SettingsUI::OnListenedEvent(SettingsUI *this, struct DirectUI::Element *a2, struct DirectUI::Event *a3)
{
  __int64 (__fastcall *v4)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( a3 && !*((_DWORD *)a3 + 5) )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::TouchHWNDElement::ScaleChanged;
    if ( operator==((_QWORD *)a3 + 1, &v4) )
    {
      SettingsUI::_RefreshScale((SettingsUI *)((char *)this - 200));
    }
  }
}
