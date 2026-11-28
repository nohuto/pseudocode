/*
 * XREFs of ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x14007B30C
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400150F0 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002094C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     memcmp_0 @ 0x1400564A2 (memcmp_0.c)
 */

__int64 __fastcall WlAccessibilitypCompareConfiguration(HKEY hKey, HKEY a2)
{
  void *lpData; // rsi
  void *v5; // rdi
  unsigned __int32 v6; // ebx
  CUser *v7; // rcx
  __int64 v8; // rdx
  DWORD v10; // [rsp+30h] [rbp-38h] BYREF
  DWORD Type; // [rsp+34h] [rbp-34h] BYREF
  void *v12; // [rsp+38h] [rbp-30h] BYREF
  void *v13; // [rsp+40h] [rbp-28h] BYREF
  DWORD cbData; // [rsp+80h] [rbp+18h] BYREF
  DWORD lpcbData; // [rsp+88h] [rbp+20h] BYREF

  lpData = 0LL;
  v12 = 0LL;
  v5 = 0LL;
  v13 = 0LL;
  cbData = 0;
  lpcbData = 0;
  Type = 0;
  v10 = 0;
  v6 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &cbData);
  if ( v6 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 16LL;
LABEL_6:
      WPP_SF_l(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
      goto LABEL_30;
    }
    goto LABEL_30;
  }
  lpData = WLAlloc(cbData);
  v12 = lpData;
  if ( !lpData )
  {
LABEL_8:
    v6 = 14;
    goto LABEL_30;
  }
  v6 = RegQueryValueExW(hKey, L"Configuration", 0LL, &Type, (LPBYTE)lpData, &cbData);
  if ( !v6 )
  {
    v6 = RegQueryValueExW(a2, L"Configuration", 0LL, 0LL, 0LL, &lpcbData);
    if ( v6 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 18LL;
        goto LABEL_6;
      }
      goto LABEL_30;
    }
    v5 = WLAlloc(lpcbData);
    v13 = v5;
    if ( v5 )
    {
      v6 = RegQueryValueExW(a2, L"Configuration", 0LL, &v10, (LPBYTE)v5, &lpcbData);
      if ( v6 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 19LL;
          goto LABEL_6;
        }
      }
      else if ( Type == v10 && cbData == lpcbData && !memcmp_0(lpData, v5, cbData) )
      {
        v6 = 0;
      }
      else
      {
        v6 = 13;
      }
      goto LABEL_30;
    }
    goto LABEL_8;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = 17LL;
    goto LABEL_6;
  }
LABEL_30:
  if ( lpData )
    UHHeapFree(&v12);
  if ( v5 )
    UHHeapFree(&v13);
  return v6;
}
