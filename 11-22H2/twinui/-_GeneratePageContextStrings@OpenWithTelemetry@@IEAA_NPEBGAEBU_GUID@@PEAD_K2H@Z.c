/*
 * XREFs of ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x18028417C
 * Callers:
 *     ?DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027CEF0 (-DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027D0A4 (-DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027D370 (-FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027FBB0 (-OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180281DC0 (-TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180281D4C (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

bool __fastcall OpenWithTelemetry::_GeneratePageContextStrings(
        OpenWithTelemetry *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        char *a4,
        unsigned __int64 a5,
        char *lpMultiByteStr)
{
  char v9; // bl
  OLECHAR sz[40]; // [rsp+40h] [rbp-78h] BYREF

  memset_0(sz, 0, 0x4EuLL);
  StringFromGUID2(a3, sz, 39);
  v9 = 0;
  if ( (int)StringCchPrintfA(a4, 260LL, "OpenWithDialog:%ws", a2) >= 0 )
    return WideCharToMultiByte(0xFDE9u, 0, sz, -1, lpMultiByteStr, 39, 0LL, 0LL) > 0;
  return v9;
}
