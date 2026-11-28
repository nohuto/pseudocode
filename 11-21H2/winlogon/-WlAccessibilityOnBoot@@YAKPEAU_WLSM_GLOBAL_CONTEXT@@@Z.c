/*
 * XREFs of ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002010C
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x1400381B4 (-WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x1400652F0 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 */

__int64 __fastcall WlAccessibilityOnBoot(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  void *v2; // rsi
  unsigned __int32 started; // eax
  unsigned int v4; // edi
  CUser *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdx
  unsigned int v8; // r8d
  void **phkResult; // [rsp+20h] [rbp-38h]
  void *v11; // [rsp+30h] [rbp-28h] BYREF
  HKEY v12; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+68h] [rbp+10h] BYREF
  DWORD Type; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  hKey = 0LL;
  v12 = 0LL;
  cbData = 0;
  Type = 0;
  v2 = 0LL;
  v11 = 0LL;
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
    v6 = 41LL;
LABEL_8:
    WPP_SF_(*((_QWORD *)v5 + 2), v6, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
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
      v7 = 42LL;
LABEL_19:
      WPP_SF_l(*((_QWORD *)v5 + 2), v7, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, started);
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
      v6 = 43LL;
      goto LABEL_8;
    }
    if ( started )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 44LL;
        goto LABEL_19;
      }
    }
    else
    {
      v2 = WLAlloc(cbData);
      v11 = v2;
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
          v7 = 45LL;
          goto LABEL_19;
        }
      }
      else
      {
        started = WlAccessibilitypCreateSATKey(1, *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL), 0xF003Fu, &v12);
        v4 = started;
        if ( started )
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v7 = 46LL;
            goto LABEL_19;
          }
        }
        else
        {
          started = RegSetValueExW(v12, L"SecureConfiguration", 0, Type, (const BYTE *)v2, cbData);
          v4 = started;
          if ( started )
          {
            v5 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v7 = 47LL;
              goto LABEL_19;
            }
          }
          else
          {
            started = WlAccessibilitypStartProcessInAtJob(a1, L"atbroker.exe", v8, 1, phkResult);
            v4 = started;
            if ( !started )
              goto LABEL_9;
            v5 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v7 = 48LL;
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
    UHHeapFree(&v11);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v12 )
  {
    RegCloseKey(v12);
    v5 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_l(*((_QWORD *)v5 + 2), 49LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v4);
  return v4;
}
