/*
 * XREFs of ?WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z @ 0x14007C914
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140015100 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     ?WlAccessibilitypCopyRegTreeWithoutACLs@@YAKPEAUHKEY__@@0_N@Z @ 0x14007CAA4 (-WlAccessibilitypCopyRegTreeWithoutACLs@@YAKPEAUHKEY__@@0_N@Z.c)
 */

__int64 __fastcall WlAccessibilitypCopyConfigurationSettings(HKEY hKey, HKEY a2)
{
  unsigned __int32 v3; // ebx
  bool v4; // r8
  CUser *v5; // rcx
  __int64 v6; // rdx
  HKEY v8; // [rsp+50h] [rbp-18h] BYREF
  HKEY hKeya; // [rsp+88h] [rbp+20h] BYREF

  v8 = 0LL;
  hKeya = 0LL;
  if ( RegOpenKeyExW(a2, L"ATConfig", 0, 0x20019u, &v8) )
    goto LABEL_13;
  v3 = RegCreateKeyExW(hKey, L"ATConfig", 0, 0LL, 1u, 0xF003Fu, 0LL, &hKeya, 0LL);
  if ( v3 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 31LL;
LABEL_7:
      WPP_SF_l(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
      goto LABEL_14;
    }
    goto LABEL_14;
  }
  v3 = WlAccessibilitypCopyRegTreeWithoutACLs(v8, hKeya, v4);
  if ( !v3 )
  {
LABEL_13:
    v3 = 0;
    goto LABEL_14;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 32LL;
    goto LABEL_7;
  }
LABEL_14:
  if ( hKeya )
    RegCloseKey(hKeya);
  if ( v8 )
    RegCloseKey(v8);
  return v3;
}
