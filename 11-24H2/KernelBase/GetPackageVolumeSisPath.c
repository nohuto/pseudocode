/*
 * XREFs of GetPackageVolumeSisPath @ 0x18002C050
 * Callers:
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x18002A9BC (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x18002BF10 (-GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z.c)
 *     GetPackagePathOnVolume @ 0x180150620 (GetPackagePathOnVolume.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18004A6F0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     RegQueryValueExW @ 0x18004D780 (RegQueryValueExW.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18007DD84 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3AE0 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall GetPackageVolumeSisPath(unsigned int a1, DWORD *a2, BYTE *a3)
{
  unsigned int v6; // r8d
  char *i; // r9
  char *v8; // r9
  unsigned int v9; // edx
  unsigned int v10; // r9d
  _WORD *v11; // r10
  __int64 v12; // rax
  int PersistedRegKeyPath; // eax
  unsigned int v14; // edi
  unsigned int v15; // eax
  DWORD v16; // eax
  DWORD v18; // ecx
  int lpData; // [rsp+20h] [rbp-60h]
  DWORD cbData; // [rsp+30h] [rbp-50h] BYREF
  PCWSTR SourceString; // [rsp+38h] [rbp-48h] BYREF
  DWORD Type[2]; // [rsp+40h] [rbp-40h] BYREF
  HKEY hKey[2]; // [rsp+48h] [rbp-38h] BYREF
  char v24; // [rsp+5Ah] [rbp-26h] BYREF
  _BYTE v25[24]; // [rsp+60h] [rbp-20h] BYREF
  _QWORD savedregs[5]; // [rsp+80h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  if ( !a2 || *a2 && !a3 )
    return 87LL;
  v24 = 0;
  v6 = a1;
  for ( i = &v24; v6 >= 0xA; v6 /= 0xAu )
    *--i = v6 % 0xA + 48;
  v8 = i - 1;
  v9 = (unsigned int)savedregs - 37 - (_DWORD)v8;
  *v8 = v6 + 48;
  if ( v9 <= 0xB )
  {
    v10 = 0;
    if ( v9 )
    {
      v11 = v25;
      do
      {
        v12 = 11 - v9 + v10++;
        *v11++ = *((unsigned __int8 *)&hKey[1] + v12);
      }
      while ( v10 < v9 );
    }
    SourceString = 0LL;
    *(_QWORD *)Type = v25;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxPackageVolumes,
                            (const unsigned __int16 **)Type,
                            1uLL,
                            (unsigned __int16 **)&SourceString);
    v14 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagevolume.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath,
        lpData);
      goto LABEL_14;
    }
    hKey[0] = 0LL;
    v15 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, (PHANDLE)hKey, 0LL);
    if ( v15 )
    {
      if ( v15 != 2 )
      {
        v14 = v15;
        goto LABEL_14;
      }
      if ( a1 == 1 )
        goto LABEL_32;
      v14 = 1168;
    }
    else
    {
      v16 = 2 * *a2;
      Type[0] = 0;
      cbData = v16;
      v14 = RegQueryValueExW(hKey[0], L"SisPath", 0LL, Type, a3, &cbData);
      RegCloseKey(hKey[0]);
      if ( v14 == 234 || !v14 && !a3 )
      {
        v14 = 122;
        *a2 = cbData >> 1;
LABEL_14:
        Common::GlobalHeap::Free((void *)SourceString);
        return v14;
      }
      if ( v14 == 2 )
        goto LABEL_32;
      if ( !v14 )
      {
        if ( Type[0] == 1 )
        {
          v18 = cbData;
          if ( cbData )
          {
            if ( (cbData & 1) == 0 )
            {
              *(_WORD *)&a3[2 * ((unsigned __int64)cbData >> 1) - 2] = 0;
              *a2 = v18 >> 1;
              Common::GlobalHeap::Free((void *)SourceString);
              return 0LL;
            }
          }
        }
LABEL_32:
        v14 = 1358;
      }
    }
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&SourceString);
    return v14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x28,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagevolume.cpp",
    (const char *)0x8007007ALL,
    lpData);
  return 2147942522LL;
}
