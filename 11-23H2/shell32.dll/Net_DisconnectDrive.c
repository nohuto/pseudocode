/*
 * XREFs of ?Net_DisconnectDrive@@YAHG@Z
 * Callers:
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z
 * Callees:
 *     __security_check_cookie
 */

_BOOL8 __fastcall Net_DisconnectDrive(WCHAR a1)
{
  WCHAR Name; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+22h] [rbp-16h]

  Name = a1;
  v3 = 58;
  return WNetCancelConnection2W(&Name, 0, 0) == 0;
}
