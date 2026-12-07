/*
 * XREFs of ?ClearUserSettings@CTopViewDescription@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPersistenceKey@CTopViewDescription@@AEAAJPEAGI@Z
 *     ?_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CTopViewDescription::ClearUserSettings(CTopViewDescription *this)
{
  CTopViewDescription *v1; // rdi
  int PersistenceKey; // ebx
  WCHAR pszSubKey[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = (CTopViewDescription *)((char *)this - 16);
  PersistenceKey = CTopViewDescription::_GetPersistenceKey((CTopViewDescription *)((char *)this - 16), pszSubKey);
  if ( PersistenceKey >= 0 )
  {
    SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
    CTopViewDescription::_UpdateRelatedFolderTypes(v1);
  }
  return (unsigned int)PersistenceKey;
}
