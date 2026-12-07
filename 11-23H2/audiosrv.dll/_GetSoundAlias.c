/*
 * XREFs of ?_GetSoundAlias@@YAHPEBGPEAG_KAEAKHPEAUHKEY__@@0@Z
 * Callers:
 *     s_sndevtResolveSoundAlias
 * Callees:
 *     ?sndQueryRegistry@@YAHPEBG00PEAGKAEAKPEAUHKEY__@@@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

_BOOL8 __fastcall _GetSoundAlias(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned int *a4,
        int a5,
        HKEY hkey,
        unsigned __int16 *a7)
{
  _BOOL8 result; // rax
  BOOL Registry; // edi
  const unsigned __int16 *v12; // r15
  const unsigned __int16 *v13; // rcx
  unsigned int pdwType; // [rsp+20h] [rbp-E0h]
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR String1[264]; // [rsp+50h] [rbp-B0h] BYREF

  result = 0LL;
  if ( a1 && a2 && hkey )
  {
    if ( a7 && *a7 )
    {
      *a4 |= 0x80u;
    }
    Registry = 0;
    v12 = szSystemDefaultSound;
    pcbData = 256;
    if ( lstrcmpW(a1, gszDefaultBeepOldAlias) )
    {
      v12 = a1;
    }
    if ( !RegGetValueW(hkey, gszSchemesRootKey, 0LL, 2u, 0LL, String1, &pcbData)
      && !lstrcmpiW(String1, gszNoSoundsSchemeName) )
    {
      *a4 |= 2u;
    }
    if ( !(unsigned int)StringCchLengthW(v12, 40LL, (unsigned __int64 *)&phkResult)
      && (*(char *)a4 >= 0 || !a7 || !*a7 || !(Registry = sndQueryRegistry(v13, a7, v12, a2, pdwType, a4, hkey)))
      && ((*a4 & 0x400000) == 0 || !(Registry = sndQueryRegistry(v13, aszExplorer, v12, a2, pdwType, a4, hkey))) )
    {
      Registry = sndQueryRegistry(v13, aszDefault, v12, a2, pdwType, a4, hkey);
      if ( !Registry )
      {
        phkResult = 0LL;
        pcbData = 260;
        StringCchPrintfW(String1, 260LL, c_szPathFormat, &PSZ_SOUNDS_REGKEY, v12);
        if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, String1, 0, 0x20019u, &phkResult) )
        {
          Registry = RegGetValueW(phkResult, 0LL, PSZ_SOUNDS_SOUND, Registry + 2, 0LL, a2, &pcbData) == 0;
          RegCloseKey(phkResult);
        }
      }
    }
    return Registry;
  }
  return result;
}
