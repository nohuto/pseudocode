/*
 * XREFs of ?_IsMoveSecurityAttributesEnabled@CFSTransfer@@CA_NXZ
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

bool CFSTransfer::_IsMoveSecurityAttributesEnabled(void)
{
  int v0; // eax
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = g_tbMoveSecurityAttributesEnabled;
  if ( !g_tbMoveSecurityAttributesEnabled )
  {
    v2 = 0;
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"MoveSecurityAttributes",
           &v2) < 0
      || (v0 = 2, v2) )
    {
      v0 = 1;
    }
    g_tbMoveSecurityAttributesEnabled = v0;
  }
  return v0 == 1;
}
