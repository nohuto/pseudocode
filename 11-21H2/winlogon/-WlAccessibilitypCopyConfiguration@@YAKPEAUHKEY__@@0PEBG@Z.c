/*
 * XREFs of ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0PEBG@Z @ 0x140064918
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14001F0D8 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400636B4 (-WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 */

__int64 __fastcall WlAccessibilitypCopyConfiguration(HKEY hKey, HKEY a2, LPCWSTR lpValueName)
{
  void *lpData; // rdi
  unsigned __int32 v7; // ebx
  CUser *v8; // rcx
  __int64 v9; // rdx
  DWORD Type; // [rsp+30h] [rbp-28h] BYREF
  void *v12; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+20h] BYREF

  lpData = 0LL;
  v12 = 0LL;
  cbData = 0;
  Type = 0;
  v7 = RegQueryValueExW(a2, lpValueName, 0LL, 0LL, 0LL, &cbData);
  if ( v7 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 13LL;
LABEL_6:
      WPP_SF_l(*((_QWORD *)v8 + 2), v9, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v7);
    }
  }
  else
  {
    lpData = WLAlloc(cbData);
    v12 = lpData;
    if ( lpData )
    {
      v7 = RegQueryValueExW(a2, lpValueName, 0LL, &Type, (LPBYTE)lpData, &cbData);
      if ( v7 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v9 = 14LL;
          goto LABEL_6;
        }
      }
      else
      {
        v7 = RegSetValueExW(hKey, lpValueName, 0, Type, (const BYTE *)lpData, cbData);
        if ( v7 )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 15LL;
            goto LABEL_6;
          }
        }
        else
        {
          v7 = 0;
        }
      }
    }
    else
    {
      v7 = 14;
    }
  }
  if ( lpData )
    UHHeapFree(&v12);
  return v7;
}
