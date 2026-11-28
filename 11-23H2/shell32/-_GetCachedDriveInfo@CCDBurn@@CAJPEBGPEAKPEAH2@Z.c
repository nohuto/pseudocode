/*
 * XREFs of ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x18019FE8C
 * Callers:
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x18019F760 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18025CB10 (-AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z @ 0x18025CF3C (-CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z.c)
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x18025D004 (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x180265D34 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x1802675A8 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x180268A38 (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x180265E04 (-_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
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
    return (unsigned int)CachedDriveInfoKey;
  if ( a2 )
  {
    pcbData = 4;
    v10 = SHGetValueW(hkey, 0LL, L"Drive Type", 0LL, &pvData, &pcbData);
    CachedDriveInfoKey = v10;
    if ( v10 > 0 )
      CachedDriveInfoKey = (unsigned __int16)v10 | 0x80070000;
    if ( CachedDriveInfoKey < 0 )
      goto LABEL_17;
    v15 = pvData;
  }
  if ( a3 )
  {
    pvData = 4;
    v11 = SHGetValueW(hkey, 0LL, L"IsImapiDataBurnSupported", 0LL, &pcbData, &pvData);
    CachedDriveInfoKey = v11;
    if ( v11 > 0 )
      CachedDriveInfoKey = (unsigned __int16)v11 | 0x80070000;
    if ( CachedDriveInfoKey < 0 )
      goto LABEL_17;
    LOBYTE(v7) = pcbData != 0;
  }
  if ( a4 )
  {
    pvData = 4;
    v8 = 1;
    v12 = SHGetValueW(hkey, 0LL, L"UdfIncompatible", 0LL, &pcbData, &pvData);
    v13 = v12 < 0;
    if ( v12 > 0 )
      v13 = 1;
    if ( !v13 )
      v8 = pcbData == 0;
  }
LABEL_17:
  RegCloseKey(hkey);
  if ( CachedDriveInfoKey >= 0 )
  {
    if ( a2 )
      *a2 = v15;
    if ( a3 )
      *a3 = v7;
    if ( a4 )
      *a4 = v8;
  }
  return (unsigned int)CachedDriveInfoKey;
}
