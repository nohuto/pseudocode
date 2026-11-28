/*
 * XREFs of ??$SettingsToolCustomizeModifier@AEAY05$$CBG@InputDialTelemetry@InputDial@@SAXAEAY05$$CBG@Z @ 0x1801E78BC
 * Callers:
 *     ?SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801EAA00 (-SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettin.c)
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801EB260 (-SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@System.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001D48 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180002B64 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ @ 0x1801E43BC (-Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall InputDial::InputDialTelemetry::SettingsToolCustomizeModifier<unsigned short const (&)[6]>(__int64 a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = InputDial::InputDialTelemetry::Provider(a1);
  if ( *(_DWORD *)v2 > 5u )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v2, 0x200000000000LL);
    if ( (_BYTE)v2 )
    {
      v6 = a1;
      LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                     v3,
                     (unsigned __int8 *)dword_18033733E,
                     0LL,
                     v4,
                     (const WCHAR **)&v6);
    }
  }
  return (char)v2;
}
