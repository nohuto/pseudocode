/*
 * XREFs of ?PerformLegacyDpiUpgrade@@YAHPEAU_UNICODE_STRING@@K@Z
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?PerformWin8DpiUpgrade@@YAHPEAU_UNICODE_STRING@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall PerformLegacyDpiUpgrade(struct _UNICODE_STRING *a1, int a2)
{
  unsigned int v2; // ebx
  int v6; // ecx
  int v7; // edx
  int v8; // eax
  __int64 v9; // [rsp+28h] [rbp-28h]
  __int64 v10; // [rsp+28h] [rbp-28h]
  int v11; // [rsp+30h] [rbp-20h] BYREF
  int v12; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  int v14; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  v12 = 0;
  v11 = 0;
  v13 = 0LL;
  v14 = 0;
  FastGetProfileDword((__int64)a1, 4LL, (__int64)L"Win8DpiScaling", 0xFFFFLL, (__int64)&v13 + 4);
  FastGetProfileDword((__int64)a1, 4LL, (__int64)L"DpiScalingVer", 0LL, (__int64)&v11);
  LODWORD(v13) = v11;
  if ( v11 == 4096 )
  {
    if ( HIDWORD(v13) )
    {
      *(_DWORD *)(gpsi + 2236LL) |= 0x20u;
    }
    else
    {
      *(_DWORD *)(gpsi + 2236LL) &= ~0x20u;
    }
    return 0LL;
  }
  LODWORD(v9) = 0;
  FastGetProfileIntW((__int64)a1, 4LL, (__int64)L"DesktopDPIOverride", 0xFFFFLL, (__int64)&v14, v9);
  v6 = v14;
  v7 = v13;
  if ( a2 || (_DWORD)v13 || v14 != 0xFFFF )
  {
    v8 = HIDWORD(v13);
    if ( HIDWORD(v13) == 0xFFFF )
    {
      LODWORD(v13) = 2048;
      v8 = PerformWin8DpiUpgrade(a1, a2);
      v6 = v14;
      v7 = v13;
    }
    goto LABEL_13;
  }
  v8 = HIDWORD(v13);
  if ( HIDWORD(v13) != 0xFFFF )
  {
LABEL_13:
    if ( v8 )
    {
      v8 = a2;
    }
    HIDWORD(v13) = v8;
    if ( v7 < 4096 )
    {
      if ( v6 == 0xFFFF )
      {
        v6 = 0;
      }
      v14 = v6;
      DrvDxgkUpgradeLegacyDpiSettings((__int64)&v13, (__int64)&v12);
      v8 = HIDWORD(v13);
    }
    goto LABEL_19;
  }
  v8 = PerformWin8DpiUpgrade(a1, 0);
  HIDWORD(v13) = v8;
LABEL_19:
  if ( v8 )
  {
    *(_DWORD *)(gpsi + 2236LL) |= 0x20u;
  }
  else
  {
    *(_DWORD *)(gpsi + 2236LL) &= ~0x20u;
  }
  LODWORD(v10) = 4;
  v11 = 4096;
  FastWriteProfileValue((__int64)a1, 4LL, (__int64)L"DpiScalingVer", 4LL, (__int64)&v11, v10);
  if ( HIDWORD(v13) || v12 )
  {
    return 1;
  }
  return v2;
}
