/*
 * XREFs of ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z
 * Callers:
 *     ?DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z
 *     ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z
 *     ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z
 *     ?OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z
 *     ?TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z
 * Callees:
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ
 *     __security_check_cookie
 *     memset_0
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
  {
    return WideCharToMultiByte(0xFDE9u, 0, sz, -1, lpMultiByteStr, 39, 0LL, 0LL) > 0;
  }
  return v9;
}
