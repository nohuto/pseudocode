/*
 * XREFs of ?InnerGetCommon@@YAJPEAUHKEY__@@AEBU_GUID@@PEAUAPO_REG_PROPERTIES@@@Z
 * Callers:
 *     ?InnerGetAPOProperties@@YAJPEAUHKEY__@@AEBU_GUID@@PEAUAPO_REG_PROPERTIES@@@Z
 * Callees:
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall InnerGetCommon(HKEY hKey, const struct _GUID *a2, struct APO_REG_PROPERTIES *a3)
{
  CLSID v3; // xmm0
  LSTATUS v6; // eax
  __int64 v7; // rdx
  int v8; // ebx
  bool v9; // cc
  __int64 v10; // rdx
  bool v11; // cc
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  BYTE lpData[4]; // [rsp+34h] [rbp-CCh] BYREF
  DWORD Type; // [rsp+38h] [rbp-C8h] BYREF
  BYTE Data[1024]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = *a2;
  *(_DWORD *)lpData = 0;
  a3->clsid = v3;
  cbData = 1024;
  v6 = RegQueryValueExW(hKey, L"FriendlyName", 0LL, &Type, Data, &cbData);
  v8 = v6;
  v9 = v6 <= 0;
  if ( v6 )
  {
    goto LABEL_17;
  }
  v8 = StringCbCopyW((char *)a3->szFriendlyName, v7, (char *)Data);
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  cbData = 1024;
  v6 = RegQueryValueExW(hKey, L"Copyright", 0LL, &Type, Data, &cbData);
  v8 = v6;
  v9 = v6 <= 0;
  if ( v6 )
  {
LABEL_17:
    if ( v9 )
    {
      return (unsigned int)v8;
    }
    return (unsigned __int16)v6 | 0x80070000;
  }
  v8 = StringCbCopyW((char *)a3->szCopyrightInfo, v10, (char *)Data);
  if ( v8 >= 0 )
  {
    cbData = 4;
    v6 = RegQueryValueExW(hKey, L"MajorVersion", 0LL, &Type, lpData, &cbData);
    v11 = v6 <= 0;
    if ( !v6 )
    {
      a3->u32MajorVersion = *(_DWORD *)lpData;
      cbData = 4;
      v6 = RegQueryValueExW(hKey, L"MinorVersion", 0LL, &Type, lpData, &cbData);
      v11 = v6 <= 0;
      if ( !v6 )
      {
        a3->u32MinorVersion = *(_DWORD *)lpData;
        cbData = 4;
        v6 = RegQueryValueExW(hKey, L"Flags", 0LL, &Type, lpData, &cbData);
        v11 = v6 <= 0;
        if ( !v6 )
        {
          a3->Flags = *(_DWORD *)lpData;
          cbData = 4;
          v6 = RegQueryValueExW(hKey, L"MinInputConnections", 0LL, &Type, lpData, &cbData);
          v11 = v6 <= 0;
          if ( !v6 )
          {
            a3->u32MinInputConnections = *(_DWORD *)lpData;
            cbData = 4;
            v6 = RegQueryValueExW(hKey, L"MaxInputConnections", 0LL, &Type, lpData, &cbData);
            v11 = v6 <= 0;
            if ( !v6 )
            {
              a3->u32MaxInputConnections = *(_DWORD *)lpData;
              cbData = 4;
              v6 = RegQueryValueExW(hKey, L"MinOutputConnections", 0LL, &Type, lpData, &cbData);
              v11 = v6 <= 0;
              if ( !v6 )
              {
                a3->u32MinOutputConnections = *(_DWORD *)lpData;
                cbData = 4;
                v6 = RegQueryValueExW(hKey, L"MaxOutputConnections", 0LL, &Type, lpData, &cbData);
                v11 = v6 <= 0;
                if ( !v6 )
                {
                  a3->u32MaxOutputConnections = *(_DWORD *)lpData;
                  cbData = 4;
                  v6 = RegQueryValueExW(hKey, L"MaxInstances", 0LL, &Type, lpData, &cbData);
                  v11 = v6 <= 0;
                  if ( !v6 )
                  {
                    a3->u32MaxInstances = *(_DWORD *)lpData;
                    return (unsigned int)v8;
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( v11 )
    {
      return (unsigned int)v6;
    }
    return (unsigned __int16)v6 | 0x80070000;
  }
  return (unsigned int)v8;
}
