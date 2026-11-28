/*
 * XREFs of ?_FindMatchingAppletId@CControlPanelFolder@@AEAA_NPEAUHKEY__@@PEBGPEAGI@Z @ 0x1804B0CE4
 * Callers:
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1804B1240 (-_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

char __fastcall CControlPanelFolder::_FindMatchingAppletId(
        CControlPanelFolder *this,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  char v4; // bl
  DWORD i; // edi
  DWORD pcchValueName; // [rsp+40h] [rbp-98h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-94h] BYREF
  DWORD pdwType; // [rsp+48h] [rbp-90h] BYREF
  WCHAR pszStr1[40]; // [rsp+50h] [rbp-88h] BYREF

  v4 = 0;
  *a4 = 0;
  memset_0(pszStr1, 0, 0x4EuLL);
  for ( i = 0; ; ++i )
  {
    pcbData = 78;
    pcchValueName = 260;
    if ( SHEnumValueW(a2, i, a4, &pcchValueName, &pdwType, pszStr1, &pcbData) )
      break;
    if ( pdwType == 1 && !StrCmpICW(pszStr1, a3) )
      return 1;
  }
  return v4;
}
