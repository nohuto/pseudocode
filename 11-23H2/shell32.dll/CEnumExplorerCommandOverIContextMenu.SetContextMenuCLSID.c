/*
 * XREFs of ?SetContextMenuCLSID@CEnumExplorerCommandOverIContextMenu@@QEAAJU_GUID@@@Z
 * Callers:
 *     ?EnumSubCommands@CExplorerCommandOverIContextMenu@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 * Callees:
 *     __security_check_cookie
 */

HRESULT __fastcall CEnumExplorerCommandOverIContextMenu::SetContextMenuCLSID(LPVOID *this, struct _GUID *a2)
{
  IID rclsid; // [rsp+30h] [rbp-28h] BYREF

  rclsid = *a2;
  return CoCreateInstance(&rclsid, 0LL, 3u, &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719, this + 6);
}
