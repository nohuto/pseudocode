/*
 * XREFs of ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x1802675A8
 * Callers:
 *     ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z @ 0x18019F3EA (-CDBurn_GetTaskInfo@@YAJHPEAH000@Z.c)
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x18025D0B8 (-CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z.c)
 *     ?QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18025FCE0 (-QueryContextMenu@CCDBurn@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x18019FE8C (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x1801A002A (-_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 *     ?CDBurn_IsUdfAutoCloseEnabled@@YAJPEAH0@Z @ 0x18025D2E0 (-CDBurn_IsUdfAutoCloseEnabled@@YAJPEAH0@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x18026BBC8 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 */

void __fastcall CCDBurn::_GetTaskInfo(CCDBurn *this, int a2, int *a3, int *a4, int *a5, int *a6)
{
  const unsigned __int16 *v9; // r12
  HKEY v10; // rbx
  int v11; // eax
  int v12; // ebx
  __int16 v13; // bx
  DWORD v14; // eax
  HKEY hkey; // [rsp+30h] [rbp-30h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-28h] BYREF
  int v17; // [rsp+3Ch] [rbp-24h] BYREF
  int pvData; // [rsp+40h] [rbp-20h] BYREF
  int v19; // [rsp+44h] [rbp-1Ch] BYREF
  int v20; // [rsp+48h] [rbp-18h] BYREF

  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  v9 = (const unsigned __int16 *)((char *)this + 132);
  if ( (int)CCDBurn::_GetCachedDriveInfo((const unsigned __int16 *)this + 66, 0LL, &v17, 0LL) >= 0 && v17 )
  {
    pvData = 0;
    v17 = 0;
    v19 = 0;
    v20 = 0;
    if ( (int)CCDBurn::_GetCachedMediaInfoKey(v9, &hkey, 0) >= 0 )
    {
      v10 = hkey;
      pcbData = 4;
      SHGetValueW(hkey, 0LL, L"Live FS", 0LL, &pvData, &pcbData);
      pcbData = 4;
      SHGetValueW(v10, 0LL, L"Can Close", 0LL, &v17, &pcbData);
      pcbData = 4;
      SHGetValueW(v10, 0LL, L"IsImapiEraseSupported", 0LL, &v19, &pcbData);
      pcbData = 4;
      SHGetValueW(v10, 0LL, L"Media Type", 0LL, &v20, &pcbData);
      RegCloseKey(v10);
    }
    v11 = pvData;
    v12 = 1;
    if ( a3 && !pvData )
      *a3 = 1;
    if ( a4 )
    {
      if ( v11 || !(unsigned int)CCDBurn::_StagingAreaHasFiles(v9) )
        v12 = 0;
      *a4 = v12;
    }
    if ( a5 )
      *a5 = v19;
    if ( a6 )
    {
      v13 = v20;
      LODWORD(hkey) = 0;
      pcbData = 0;
      CDBurn_IsUdfAutoCloseEnabled((unsigned int *)&hkey, (int *)&pcbData);
      v14 = pcbData;
      if ( (v13 & 0xD000) != 0 )
        v14 = (unsigned int)hkey;
      if ( !v14 || a2 )
        *a6 = v17;
    }
  }
}
