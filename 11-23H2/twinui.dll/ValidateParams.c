/*
 * XREFs of ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z
 * Callers:
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z
 *     ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z
 *     SHGetUserSid
 */

__int64 __fastcall ValidateParams(void *a1, const unsigned __int16 *a2, void **a3)
{
  unsigned __int8 v4; // dl
  int v6; // edi
  unsigned __int64 v7; // rbx

  v4 = (unsigned __int8)a1;
  *a3 = 0LL;
  v6 = -2147024809;
  if ( ((unsigned __int8)a1 & (unsigned __int8)((_BYTE)a1 - 1) & 1) == 0 && ((unsigned __int8)a1 & 1) != 0
    || (LOBYTE(a1) = ((unsigned __int8)a1 & (unsigned __int8)(((unsigned __int8)a1 & 0xFE) - 1) & 2) == 0,
        ((unsigned __int8)a1 & ((v4 & 2) != 0)) != 0)
    || (v4 & 0x10) != 0 && (v4 & (unsigned __int8)((v4 & 0xF0) - 1) & 0x10) == 0 )
  {
    if ( a2 )
    {
      v7 = -1LL;
      do
      {
        ++v7;
      }
      while ( a2[v7] );
      if ( v7 + 1 < v7 )
      {
        return (unsigned int)-2147024362;
      }
      else
      {
        v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 0, v7 + 1, a3);
        if ( v6 >= 0 )
        {
          StringCchCopyNExW((char *)*a3, v7 + 1, a2, v7);
        }
      }
    }
    else
    {
      return (unsigned int)SHGetUserSid(a1, (LPWSTR *)a3, (DWORD)a3);
    }
  }
  return (unsigned int)v6;
}
