/*
 * XREFs of ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     WinMain
 * Callees:
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_l
 */

__int64 __fastcall WlAccessibilityOnBoot(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  void *v2; // rsi
  int started; // eax
  unsigned int v4; // edi
  CUser *v5; // rcx
  unsigned __int16 v6; // dx
  unsigned __int16 v7; // dx
  __int64 v8; // r8
  void *v10; // [rsp+30h] [rbp-28h] BYREF
  HKEY v11; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+68h] [rbp+10h] BYREF
  DWORD Type; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  hKey = 0LL;
  v11 = 0LL;
  cbData = 0;
  Type = 0;
  v2 = 0LL;
  v10 = 0LL;
  started = RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
              0,
              1u,
              &hKey);
  v4 = started;
  if ( started == 2 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_10;
    }
    v6 = 41;
LABEL_8:
    WPP_SF_(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
LABEL_9:
    v5 = WPP_GLOBAL_Control;
LABEL_10:
    v4 = 0;
    goto LABEL_49;
  }
  if ( started )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 42;
LABEL_19:
      WPP_SF_l(*((_QWORD *)v5 + 2), v7, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, started);
LABEL_21:
      v5 = WPP_GLOBAL_Control;
    }
  }
  else
  {
    started = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &cbData);
    v4 = started;
    if ( started == 2 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_10;
      }
      v6 = 43;
      goto LABEL_8;
    }
    if ( started )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 44;
        goto LABEL_19;
      }
    }
    else
    {
      v2 = WLAlloc(cbData);
      v10 = v2;
      if ( !v2 )
      {
        v4 = 14;
        goto LABEL_21;
      }
      started = RegQueryValueExW(hKey, L"Configuration", 0LL, &Type, (LPBYTE)v2, &cbData);
      v4 = started;
      if ( started )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v7 = 45;
          goto LABEL_19;
        }
      }
      else
      {
        started = WlAccessibilitypCreateSATKey(1, *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL), 0xF003Fu, &v11);
        v4 = started;
        if ( started )
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v7 = 46;
            goto LABEL_19;
          }
        }
        else
        {
          started = RegSetValueExW(v11, L"SecureConfiguration", 0, Type, (const BYTE *)v2, cbData);
          v4 = started;
          if ( started )
          {
            v5 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v7 = 47;
              goto LABEL_19;
            }
          }
          else
          {
            started = WlAccessibilitypStartProcessInAtJob((CSession **)a1, (char *)L"atbroker.exe", v8, 1);
            v4 = started;
            if ( !started )
            {
              goto LABEL_9;
            }
            v5 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v7 = 48;
              goto LABEL_19;
            }
          }
        }
      }
    }
  }
LABEL_49:
  if ( v2 )
  {
    UHHeapFree(&v10);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v11 )
  {
    RegCloseKey(v11);
    v5 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)v5 + 2), 0x31u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v4);
  }
  return v4;
}
