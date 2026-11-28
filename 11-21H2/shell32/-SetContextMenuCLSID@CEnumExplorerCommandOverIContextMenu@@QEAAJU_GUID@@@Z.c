/*
 * XREFs of ?SetContextMenuCLSID@CEnumExplorerCommandOverIContextMenu@@QEAAJU_GUID@@@Z @ 0x180388DD0
 * Callers:
 *     ?EnumSubCommands@CExplorerCommandOverIContextMenu@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180388490 (-EnumSubCommands@CExplorerCommandOverIContextMenu@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

HRESULT __fastcall CEnumExplorerCommandOverIContextMenu::SetContextMenuCLSID(LPVOID *this, struct _GUID *a2)
{
  IID rclsid; // [rsp+30h] [rbp-28h] BYREF

  rclsid = *a2;
  return CoCreateInstance(&rclsid, 0LL, 3u, &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719, this + 6);
}
