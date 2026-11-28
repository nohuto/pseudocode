/*
 * XREFs of ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1804086F8
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x180406510 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1804075F8 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x18011C258 (-UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1804073AC (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CExtensionList::_RecordUsageDataLastWriteTime(CExtensionList *this)
{
  int v2; // ebx
  LPOLESTR v3; // rcx
  LPOLESTR lpsz; // [rsp+30h] [rbp-28h] BYREF
  IID rclsid; // [rsp+38h] [rbp-20h] BYREF

  v2 = UAGetLoggerIDByContractID(*((char **)this + 9), &rclsid);
  if ( v2 >= 0 )
  {
    lpsz = 0LL;
    v2 = StringFromCLSID(&rclsid, &lpsz);
    if ( v2 >= 0 )
      v2 = _GetRegKeyLastWriteTime(
             HKEY_CURRENT_USER,
             (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
             (__int64)lpsz,
             1,
             (PFILETIME)this + 14);
    v3 = lpsz;
    lpsz = 0LL;
    CoTaskMemFree(v3);
  }
  return (unsigned int)v2;
}
