/*
 * XREFs of ?sndQueryRegistry@@YAHPEBG00PEAGKAEAKPEAUHKEY__@@@Z
 * Callers:
 *     ?_GetSoundAlias@@YAHPEBGPEAG_KAEAKHPEAUHKEY__@@0@Z
 * Callees:
 *     ?GetSoundRegistryPath@@YAHPEAG_KPEBG22@Z
 *     ?sndRegQueryUserValue@@YAHPEBG0KPEAG@Z
 *     ?sndRegQueryValue@@YAHPEAUHKEY__@@PEBG1KPEAG@Z
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall sndQueryRegistry(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned int *a6,
        HKEY hkey)
{
  BOOL v8; // ebx
  unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // r8
  HKEY v12; // rcx
  unsigned __int16 *v13; // rdx
  const unsigned __int16 *v14; // r8
  BOOL Value; // eax
  int pvData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR SubKey[304]; // [rsp+50h] [rbp-B0h] BYREF

  pvData = 0;
  v8 = 0;
  if ( (unsigned int)GetSoundRegistryPath(SubKey, (size_t)a2, a3, a2, a3) )
  {
    if ( hkey ? sndRegQueryValue(hkey, SubKey, v10, 0x104u, a4) : sndRegQueryUserValue(SubKey, v9, 0x104u, a4) )
    {
      pcbData[0] = 4;
      v12 = HKEY_CURRENT_USER;
      if ( hkey )
      {
        v12 = hkey;
      }
      if ( !RegGetValueW(v12, SubKey, gszDefaultFlags, 0x10u, 0LL, &pvData, pcbData) )
      {
        pvData &= 0x380002u;
      }
      if ( !(unsigned int)StringCbCatW(SubKey, 0x25CuLL, (char *)gszSlash)
        && !(unsigned int)StringCbCatW(SubKey, 0x25CuLL, (char *)aszActiveKey) )
      {
        if ( hkey )
        {
          Value = sndRegQueryValue(hkey, SubKey, v14, 0x12Eu, SubKey);
        }
        else
        {
          Value = sndRegQueryUserValue(SubKey, v13, 0x12Eu, SubKey);
        }
        v8 = !Value || lstrcmpW(SubKey, aszBoolOne) == 0;
      }
    }
  }
  if ( pvData )
  {
    *a6 |= pvData;
  }
  return v8;
}
