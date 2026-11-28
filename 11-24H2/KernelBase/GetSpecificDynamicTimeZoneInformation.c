/*
 * XREFs of GetSpecificDynamicTimeZoneInformation @ 0x1800A12A0
 * Callers:
 *     RtlpGetDynamicTimeZoneInformation @ 0x1800A0A88 (RtlpGetDynamicTimeZoneInformation.c)
 *     EnumDynamicTimeZoneInformation @ 0x1800A1200 (EnumDynamicTimeZoneInformation.c)
 * Callees:
 *     RegEnumKeyExW @ 0x18004A2B0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18004A6F0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     RegQueryValueExW @ 0x18004D780 (RegQueryValueExW.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall GetSpecificDynamicTimeZoneInformation(DWORD dwIndex, WCHAR *SourceString, char *a3)
{
  unsigned int v6; // ebx
  int v7; // eax
  __int128 v8; // xmm1
  __int128 v9; // xmm1
  HKEY v10; // rdi
  HKEY v11; // rcx
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY v14; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  BYTE Data[16]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v17; // [rsp+68h] [rbp-98h]
  __int64 v18; // [rsp+78h] [rbp-88h]
  int v19; // [rsp+80h] [rbp-80h]
  WCHAR Name[128]; // [rsp+90h] [rbp-70h] BYREF

  hKey = 0LL;
  v14 = 0LL;
  v18 = 0LL;
  v19 = 0;
  *(_OWORD *)Data = 0LL;
  v17 = 0LL;
  v6 = RegOpenKeyExInternalW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Time Zones",
         0,
         0x20019u,
         (PHANDLE)&hKey,
         0LL);
  if ( !v6 )
  {
    if ( !SourceString )
    {
      cchName = 128;
      v6 = RegEnumKeyExW(hKey, dwIndex, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( v6 )
        goto LABEL_9;
      SourceString = Name;
    }
    v6 = RegOpenKeyExInternalW(hKey, SourceString, 0, 0x20019u, (PHANDLE)&v14, 0LL);
    if ( !v6 )
    {
      cchName = 44;
      v6 = RegQueryValueExW(v14, L"TZI", 0LL, 0LL, Data, &cchName);
      if ( !v6 )
      {
        memset_0(a3, 0, 0x1B0uLL);
        v7 = *(_DWORD *)Data;
        *(_OWORD *)(a3 + 172) = *(_OWORD *)SourceString;
        v8 = *((_OWORD *)SourceString + 1);
        cchName = 64;
        *(_OWORD *)(a3 + 188) = v8;
        *(_OWORD *)(a3 + 204) = *((_OWORD *)SourceString + 2);
        *(_OWORD *)(a3 + 220) = *((_OWORD *)SourceString + 3);
        *(_OWORD *)(a3 + 236) = *((_OWORD *)SourceString + 4);
        *(_OWORD *)(a3 + 252) = *((_OWORD *)SourceString + 5);
        *(_OWORD *)(a3 + 268) = *((_OWORD *)SourceString + 6);
        v9 = *((_OWORD *)SourceString + 7);
        v10 = v14;
        v11 = v14;
        *(_OWORD *)(a3 + 284) = v9;
        *(_DWORD *)a3 = v7;
        *((_DWORD *)a3 + 21) = *(_DWORD *)&Data[4];
        *((_DWORD *)a3 + 42) = *(_DWORD *)&Data[8];
        *((_WORD *)a3 + 34) = *(_WORD *)&Data[12];
        *((_WORD *)a3 + 35) = *(_WORD *)&Data[14];
        *((_WORD *)a3 + 41) = v17;
        *((_QWORD *)a3 + 9) = *(_QWORD *)((char *)&v17 + 2);
        *((_WORD *)a3 + 40) = WORD5(v17);
        *((_DWORD *)a3 + 38) = HIDWORD(v17);
        *((_WORD *)a3 + 83) = v18;
        *((_DWORD *)a3 + 39) = *(_DWORD *)((char *)&v18 + 2);
        *((_WORD *)a3 + 80) = HIWORD(v18);
        *(_DWORD *)(a3 + 162) = v19;
        v6 = RegQueryValueExW(v11, L"MUI_Dlt", 0LL, 0LL, (LPBYTE)a3 + 88, &cchName);
        if ( !v6 )
          v6 = RegQueryValueExW(v10, L"MUI_Std", 0LL, 0LL, (LPBYTE)a3 + 4, &cchName);
      }
    }
  }
LABEL_9:
  if ( v14 )
    RegCloseKey(v14);
  if ( hKey )
    RegCloseKey(hKey);
  return v6;
}
