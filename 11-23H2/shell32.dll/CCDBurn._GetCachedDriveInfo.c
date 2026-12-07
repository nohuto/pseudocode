/*
 * XREFs of ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z
 * Callers:
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ
 *     ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 *     ?CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z
 * Callees:
 *     ?_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::_GetCachedDriveInfo(const unsigned __int16 *a1, unsigned int *a2, int *a3, int *a4)
{
  int v7; // r13d
  BOOL v8; // edi
  signed int CachedDriveInfoKey; // ebx
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  LSTATUS v12; // eax
  bool v13; // sf
  DWORD v15; // [rsp+30h] [rbp-20h]
  HKEY hkey; // [rsp+38h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+40h] [rbp-10h] BYREF
  DWORD pvData; // [rsp+44h] [rbp-Ch] BYREF

  v15 = 0;
  v7 = 0;
  v8 = 0;
  CachedDriveInfoKey = CCDBurn::_GetCachedDriveInfoKey(a1, &hkey, 0);
  if ( CachedDriveInfoKey < 0 )
  {
    return (unsigned int)CachedDriveInfoKey;
  }
  if ( a2 )
  {
    pcbData = 4;
    v10 = SHGetValueW(hkey, 0LL, L"Drive Type", 0LL, &pvData, &pcbData);
    CachedDriveInfoKey = v10;
    if ( v10 > 0 )
    {
      CachedDriveInfoKey = (unsigned __int16)v10 | 0x80070000;
    }
    if ( CachedDriveInfoKey < 0 )
    {
      goto LABEL_17;
    }
    v15 = pvData;
  }
  if ( a3 )
  {
    pvData = 4;
    v11 = SHGetValueW(hkey, 0LL, L"IsImapiDataBurnSupported", 0LL, &pcbData, &pvData);
    CachedDriveInfoKey = v11;
    if ( v11 > 0 )
    {
      CachedDriveInfoKey = (unsigned __int16)v11 | 0x80070000;
    }
    if ( CachedDriveInfoKey < 0 )
    {
      goto LABEL_17;
    }
    LOBYTE(v7) = pcbData != 0;
  }
  if ( a4 )
  {
    pvData = 4;
    v8 = 1;
    v12 = SHGetValueW(hkey, 0LL, L"UdfIncompatible", 0LL, &pcbData, &pvData);
    v13 = v12 < 0;
    if ( v12 > 0 )
    {
      v13 = 1;
    }
    if ( !v13 )
    {
      v8 = pcbData == 0;
    }
  }
LABEL_17:
  RegCloseKey(hkey);
  if ( CachedDriveInfoKey >= 0 )
  {
    if ( a2 )
    {
      *a2 = v15;
    }
    if ( a3 )
    {
      *a3 = v7;
    }
    if ( a4 )
    {
      *a4 = v8;
    }
  }
  return (unsigned int)CachedDriveInfoKey;
}
