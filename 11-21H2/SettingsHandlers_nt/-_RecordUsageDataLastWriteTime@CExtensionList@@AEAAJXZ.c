/*
 * XREFs of ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1801EFC00
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x1801EBFB0 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801EE28C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1801EE030 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExtensionList::_RecordUsageDataLastWriteTime(CExtensionList *this)
{
  const struct UserAssistImpl::CONTRACT_UAIID near *const *v2; // rax
  void **v3; // rdx
  int v4; // r9d
  int v5; // ecx
  int v6; // ebx
  LPOLESTR v7; // rcx
  LPOLESTR lpsz; // [rsp+30h] [rbp-28h] BYREF
  IID rclsid; // [rsp+38h] [rbp-20h] BYREF

  rclsid = GUID_NULL;
  v2 = &UserAssistImpl::c_rgContractUAIID;
  while ( 1 )
  {
    v3 = (void **)*v2;
    do
    {
      v4 = *(unsigned __int16 *)((char *)v3 + *((_QWORD *)this + 9) - (unsigned __int64)*v2);
      v5 = *(unsigned __int16 *)v3 - v4;
      if ( v5 )
        break;
      v3 = (void **)((char *)v3 + 2);
    }
    while ( v4 );
    if ( !v5 )
      break;
    v2 += 2;
    if ( v2 == (const struct UserAssistImpl::CONTRACT_UAIID near *const *)&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton )
      return (unsigned int)-2147023728;
  }
  rclsid = *(IID *)*((_QWORD *)v2 + 1);
  lpsz = 0LL;
  v6 = StringFromCLSID(&rclsid, &lpsz);
  if ( v6 >= 0 )
    v6 = _GetRegKeyLastWriteTime(
           HKEY_CURRENT_USER,
           (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
           (__int64)lpsz,
           1,
           (PFILETIME)this + 14);
  v7 = lpsz;
  lpsz = 0LL;
  CoTaskMemFree(v7);
  return (unsigned int)v6;
}
