/*
 * XREFs of ?SetElementCustomString@CHardwareButtonFlyout@@AEAAXPEAVElement@DirectUI@@PEBG@Z
 * Callers:
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z
 * Callees:
 *     <none>
 */

void __fastcall CHardwareButtonFlyout::SetElementCustomString(
        CHardwareButtonFlyout *this,
        struct DirectUI::Element *a2,
        const unsigned __int16 *a3)
{
  __int64 String; // rax
  __int64 v5; // rbx

  String = DirectUI::Value::CreateString((__int64)a3, 0LL);
  v5 = String;
  if ( String )
  {
    DirectUI::Element::SetValue((__int64)a2, (__int64)DirectUI::Element::CustomProp, 1LL, String);
    DirectUI::Value::Release(v5);
  }
}
