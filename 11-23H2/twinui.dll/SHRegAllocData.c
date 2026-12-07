/*
 * XREFs of ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 * Callers:
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z
 *     ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z
 *     ?GetSettingsAppAumid@@YAJPEAPEAG@Z
 * Callees:
 *     __security_check_cookie
 *     memcpy_0
 */

__int64 __fastcall SHRegAllocData(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, DWORD a4, void **a5)
{
  int v7; // esi
  LSTATUS v8; // ebx
  LSTATUS ValueW; // eax
  void *pvData; // rax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE Src[256]; // [rsp+50h] [rbp-B0h] BYREF

  hkey = a1;
  if ( a2 && *a2 )
  {
    v7 = 1;
    v8 = RegOpenKeyExW(a1, a2, 0, 1u, &hkey);
    if ( v8 )
    {
LABEL_18:
      *a5 = 0LL;
      if ( v8 > 0 )
      {
        return (unsigned __int16)v8 | 0x80070000;
      }
      return (unsigned int)v8;
    }
    a1 = hkey;
  }
  else
  {
    v7 = 0;
  }
  pcbData = 256;
  ValueW = RegGetValueW(a1, 0LL, a3, a4, 0LL, Src, &pcbData);
  v8 = ValueW;
  if ( !ValueW || ValueW == 234 )
  {
    pvData = CoTaskMemAlloc(pcbData);
    *a5 = pvData;
    if ( pvData )
    {
      if ( v8 )
      {
        if ( RegGetValueW(hkey, 0LL, a3, a4, 0LL, pvData, &pcbData) )
        {
          v8 = 1003;
          CoTaskMemFree(*a5);
        }
        else
        {
          v8 = 0;
        }
      }
      else
      {
        memcpy_0(pvData, Src, pcbData);
      }
    }
    else
    {
      v8 = 14;
    }
  }
  if ( v7 )
  {
    RegCloseKey(hkey);
  }
  if ( v8 )
  {
    goto LABEL_18;
  }
  return (unsigned int)v8;
}
