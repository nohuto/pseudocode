/*
 * XREFs of ?GetGetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 * Callers:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     NtUserDisplayConfigGetDeviceInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall DispConfigTypes::GetGetterTypeSize(DispConfigTypes *this, enum DISPLAYCONFIG_DEVICE_INFO_TYPE a2)
{
  __int64 result; // rax
  bool v3; // zf
  unsigned int v4; // edx
  bool v5; // zf
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx

  if ( (int)this > -8 )
  {
    if ( (int)this > 100 )
    {
      return 0LL;
    }
    if ( (_DWORD)this == 100 )
    {
      return 24LL;
    }
    if ( (int)this > 3 )
    {
      v6 = (_DWORD)this - 4;
      if ( !v6 )
      {
        return 276LL;
      }
      v7 = v6 - 2;
      if ( !v7 )
      {
        return 24LL;
      }
      v8 = v7 - 1;
      if ( !v8 )
      {
        return 24LL;
      }
      v9 = v8 - 2;
      if ( !v9 )
      {
        return 32LL;
      }
      v10 = v9 - 2;
      if ( !v10 )
      {
        return 24LL;
      }
      v5 = v10 == 1;
      goto LABEL_18;
    }
    if ( (_DWORD)this == 3 )
    {
      return 80LL;
    }
    if ( (_DWORD)this == -7 )
    {
      return 940LL;
    }
    if ( (_DWORD)this != -5 )
    {
      if ( (_DWORD)this != -3 )
      {
        if ( (_DWORD)this != -2 )
        {
          if ( (_DWORD)this == 1 )
          {
            return 84LL;
          }
          result = 0LL;
          v4 = 420;
          v3 = (_DWORD)this == 2;
          goto LABEL_33;
        }
        return 2056LL;
      }
      return 32LL;
    }
    return 28LL;
  }
  if ( (_DWORD)this == -8 )
  {
    return 1304LL;
  }
  if ( (int)this > -15 )
  {
    switch ( (_DWORD)this )
    {
      case 0xFFFFFFF2:
        return 40LL;
      case 0xFFFFFFF3:
        return 36LL;
      case 0xFFFFFFF4:
        return 24LL;
      case 0xFFFFFFF5:
        return 2056LL;
    }
    if ( (_DWORD)this != -10 )
    {
      v5 = (_DWORD)this == -9;
LABEL_18:
      if ( !v5 )
      {
        return 0LL;
      }
      return 24LL;
    }
    return 28LL;
  }
  switch ( (_DWORD)this )
  {
    case 0xFFFFFFF1:
      return 32LL;
    case 0xFFFFFFE1:
    case 0xFFFFFFE6:
      return 24LL;
    case 0xFFFFFFE7:
      return 40LL;
    case 0xFFFFFFE8:
      return 32LL;
    case 0xFFFFFFEA:
      return 28LL;
    case 0xFFFFFFEB:
      return 2056LL;
  }
  result = 0LL;
  v3 = (_DWORD)this == -20;
  v4 = 56;
LABEL_33:
  if ( v3 )
  {
    return v4;
  }
  return result;
}
