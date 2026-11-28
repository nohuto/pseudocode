/*
 * XREFs of ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z @ 0x18036F36C
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x18036196C (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x18036EE90 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1801C7320 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 */

__int64 __fastcall CapabilityUtils::DoesClassHaveProperty(
        LPCWSTR lpSubKey,
        const unsigned __int16 *a2,
        bool *a3,
        bool *a4)
{
  int v5; // esi
  LSTATUS v7; // eax
  unsigned int v8; // ebx
  LSTATUS ValueW; // eax
  HKEY v10; // rcx
  int pvData; // [rsp+40h] [rbp-18h] BYREF
  HKEY hkey[2]; // [rsp+48h] [rbp-10h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+20h] BYREF

  hkey[0] = 0LL;
  v5 = (int)a2;
  v7 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceAccess\\Classes",
         0,
         0x20119u,
         hkey);
  v8 = v7;
  if ( v7 )
  {
    if ( v7 > 0 )
      v8 = (unsigned __int16)v7 | 0x80070000;
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(hkey);
  }
  else
  {
    v8 = 0;
    pcbData = 4;
    ValueW = RegGetValueW(hkey[0], lpSubKey, L"Properties", 0x10u, 0LL, &pvData, &pcbData);
    if ( ValueW )
    {
      if ( ValueW == 2 )
      {
        v8 = 0;
        *a3 = 0;
      }
      else if ( ValueW > 0 )
      {
        v8 = (unsigned __int16)ValueW | 0x80070000;
      }
      else
      {
        v8 = ValueW;
      }
    }
    else
    {
      *a3 = (v5 & pvData) == v5;
    }
    v10 = hkey[0];
    hkey[0] = 0LL;
    if ( v10 )
      RegCloseKey(v10);
  }
  return v8;
}
