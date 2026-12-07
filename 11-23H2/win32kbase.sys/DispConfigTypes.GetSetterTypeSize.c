/*
 * XREFs of ?GetSetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 * Callers:
 *     DrvDisplayConfigSetDeviceInfo
 *     NtUserDisplayConfigSetDeviceInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall DispConfigTypes::GetSetterTypeSize(DispConfigTypes *this, enum DISPLAYCONFIG_DEVICE_INFO_TYPE a2)
{
  unsigned int v2; // edx
  __int64 result; // rax
  int v4; // edx

  if ( (int)this <= -6 )
  {
    if ( (_DWORD)this == -6 )
    {
      return 28LL;
    }
    if ( (_DWORD)this != -30 && (_DWORD)this != -27 )
    {
      if ( (_DWORD)this == -23 )
      {
        return 48LL;
      }
      if ( (_DWORD)this != -19 )
      {
        if ( (_DWORD)this != -18 )
        {
          v2 = 0;
          if ( (_DWORD)this == -16 )
          {
            return 68;
          }
          return v2;
        }
        return 28LL;
      }
    }
    return 24LL;
  }
  if ( (unsigned int)((_DWORD)this + 4) <= 0xE )
  {
    v4 = 20993;
    if ( _bittest(&v4, (_DWORD)this + 4) )
    {
      return 24LL;
    }
  }
  result = 312LL;
  if ( (_DWORD)this != 13 )
  {
    return 0LL;
  }
  return result;
}
