/*
 * XREFs of GetPackageVolumeSisPath @ 0x180061AD0
 * Callers:
 *     sub_1800611C4 @ 0x1800611C4 (sub_1800611C4.c)
 *     sub_1800619EC @ 0x1800619EC (sub_1800619EC.c)
 *     GetPackagePathOnVolume @ 0x18015FAC0 (GetPackagePathOnVolume.c)
 * Callees:
 *     sub_18000F364 @ 0x18000F364 (sub_18000F364.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180061C4C @ 0x180061C4C (sub_180061C4C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetPackageVolumeSisPath(__int64 a1, DWORD *a2, BYTE *a3)
{
  int v5; // r15d
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  WCHAR *v9; // rbx
  unsigned int Value; // edi
  LSTATUS v11; // eax
  DWORD v12; // ecx
  DWORD cbData[2]; // [rsp+30h] [rbp-40h] BYREF
  DWORD Type[2]; // [rsp+38h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v17[24]; // [rsp+48h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]

  v5 = a1;
  if ( !a2 || *a2 && !a3 )
    return 87LL;
  v6 = sub_180061C4C(a1, v17, a3, Type);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *(_QWORD *)Type = 0LL;
    *(_QWORD *)cbData = v17;
    v8 = sub_18000F364((__int64)off_1801B6578, (__int64)cbData, 1uLL, Type);
    v9 = *(WCHAR **)Type;
    Value = v8;
    if ( v8 < 0 )
    {
      sub_180013598((int)retaddr, 43, (int)"onecore\\base\\appmodel\\runtime\\src\\packagevolume.cpp", v8);
      goto LABEL_17;
    }
    v11 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, *(PCWSTR *)Type, 0, 0x20119u, &hKey, 0LL);
    if ( v11 )
    {
      if ( v11 != 2 )
      {
        Value = v11;
        goto LABEL_17;
      }
      if ( v5 != 1 )
      {
        Value = 1168;
        goto LABEL_17;
      }
      goto LABEL_18;
    }
    cbData[0] = 2 * *a2;
    Value = RegQueryValueExW(hKey, L"SisPath", 0LL, Type, a3, cbData);
    RegCloseKey(hKey);
    if ( Value != 234 && (Value || a3) )
    {
      if ( Value == 2 )
      {
LABEL_18:
        Value = 1358;
        goto LABEL_17;
      }
      if ( !Value )
      {
        if ( Type[0] == 1 )
        {
          v12 = cbData[0];
          if ( cbData[0] )
          {
            if ( (cbData[0] & 1) == 0 )
            {
              *(_WORD *)&a3[2 * ((unsigned __int64)cbData[0] >> 1) - 2] = 0;
              *a2 = v12 >> 1;
              AppXFreeMemory_0(v9);
              return 0LL;
            }
          }
        }
        goto LABEL_18;
      }
    }
    else
    {
      Value = 122;
      *a2 = cbData[0] >> 1;
    }
LABEL_17:
    AppXFreeMemory_0(v9);
    return Value;
  }
  sub_180013598((int)retaddr, 40, (int)"onecore\\base\\appmodel\\runtime\\src\\packagevolume.cpp", v6);
  return v7;
}
