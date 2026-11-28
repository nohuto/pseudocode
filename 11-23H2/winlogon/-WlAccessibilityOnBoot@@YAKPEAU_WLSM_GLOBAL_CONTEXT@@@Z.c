/*
 * XREFs of ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140014654
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002095C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x14007CE84 (-WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14007D1D4 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 */

__int64 __fastcall WlAccessibilityOnBoot(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  BYTE *v2; // rsi
  unsigned __int32 started; // eax
  __int64 v4; // rdx
  unsigned int v5; // edi
  CUser *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned int v9; // r8d
  void **phkResult; // [rsp+20h] [rbp-38h]
  BYTE *v12; // [rsp+30h] [rbp-28h] BYREF
  HKEY v13; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+68h] [rbp+10h] BYREF
  DWORD Type; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  hKey = 0LL;
  v13 = 0LL;
  cbData = 0;
  Type = 0;
  v2 = 0LL;
  v12 = 0LL;
  started = RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
              0,
              1u,
              &hKey);
  v5 = started;
  if ( started == 2 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_10;
    }
    v7 = 41LL;
LABEL_8:
    WPP_SF_(*((_QWORD *)v6 + 2), v7, &WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
LABEL_9:
    v6 = WPP_GLOBAL_Control;
LABEL_10:
    v5 = 0;
    goto LABEL_49;
  }
  if ( started )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 42LL;
LABEL_19:
      WPP_SF_l(*((_QWORD *)v6 + 2), v8, &WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, started);
LABEL_21:
      v6 = WPP_GLOBAL_Control;
    }
  }
  else
  {
    started = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &cbData);
    v5 = started;
    if ( started == 2 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_10;
      }
      v7 = 43LL;
      goto LABEL_8;
    }
    if ( started )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 44LL;
        goto LABEL_19;
      }
    }
    else
    {
      v2 = (BYTE *)WLAlloc(cbData);
      v12 = v2;
      if ( !v2 )
      {
        v5 = 14;
        goto LABEL_21;
      }
      started = RegQueryValueExW(hKey, L"Configuration", 0LL, &Type, v2, &cbData);
      v5 = started;
      if ( started )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 45LL;
          goto LABEL_19;
        }
      }
      else
      {
        started = WlAccessibilitypCreateSATKey(1, *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL), 0xF003Fu, &v13);
        v5 = started;
        if ( started )
        {
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v8 = 46LL;
            goto LABEL_19;
          }
        }
        else
        {
          started = RegSetValueExW(v13, L"SecureConfiguration", 0, Type, v2, cbData);
          v5 = started;
          if ( started )
          {
            v6 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v8 = 47LL;
              goto LABEL_19;
            }
          }
          else
          {
            started = WlAccessibilitypStartProcessInAtJob(a1, L"atbroker.exe", v9, 1, phkResult);
            v5 = started;
            if ( !started )
              goto LABEL_9;
            v6 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v8 = 48LL;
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
    UHHeapFree(&v12, v4);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v13 )
  {
    RegCloseKey(v13);
    v6 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x40000) != 0 && *((_BYTE *)v6 + 25) >= 4u )
    WPP_SF_l(*((_QWORD *)v6 + 2), 49LL, &WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v5);
  return v5;
}
