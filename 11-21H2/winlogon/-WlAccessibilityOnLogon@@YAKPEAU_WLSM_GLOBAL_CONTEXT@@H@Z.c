/*
 * XREFs of ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14001F0D8
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027870 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x1400131C0 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x140037FE4 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x140038474 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     WPP_SF_ll @ 0x14003B668 (WPP_SF_ll.c)
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x140064650 (-WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z.c)
 *     ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0PEBG@Z @ 0x140064918 (-WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0PEBG@Z.c)
 *     ?WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z @ 0x140064AD8 (-WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x1400652F0 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 */

__int64 __fastcall WlAccessibilityOnLogon(CSession **a1, int a2)
{
  CSession **v2; // r15
  unsigned int v3; // eax
  unsigned int v4; // r8d
  LSTATUS v5; // eax
  LSTATUS v6; // eax
  DWORD v7; // ebx
  HANDLE ProcessHeap; // rax
  BYTE *v9; // rbx
  unsigned __int32 v10; // eax
  BOOL v11; // eax
  CUser *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  HANDLE v15; // rax
  CSession *v16; // rax
  unsigned __int32 v17; // eax
  LSTATUS v18; // r15d
  HANDLE v19; // rax
  unsigned int v20; // ebx
  wchar_t *v21; // rax
  const wchar_t *v22; // rbx
  CUser *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r9
  unsigned __int32 v26; // eax
  LSTATUS v27; // eax
  wchar_t *v28; // rax
  const wchar_t *v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // r9
  unsigned __int32 v32; // eax
  BOOL v33; // eax
  unsigned __int32 started; // eax
  __int64 v35; // rdx
  __int64 v36; // r9
  bool v37; // r8
  void **phkResult; // [rsp+20h] [rbp-E8h]
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  HKEY v41; // [rsp+60h] [rbp-A8h] BYREF
  BOOL v42; // [rsp+68h] [rbp-A0h]
  HKEY v43; // [rsp+70h] [rbp-98h] BYREF
  DWORD cbData; // [rsp+78h] [rbp-90h] BYREF
  DWORD lpcbData; // [rsp+7Ch] [rbp-8Ch] BYREF
  DWORD v46; // [rsp+80h] [rbp-88h] BYREF
  HKEY v47; // [rsp+88h] [rbp-80h] BYREF
  wchar_t *v48; // [rsp+90h] [rbp-78h] BYREF
  BYTE *v49; // [rsp+98h] [rbp-70h]
  wchar_t *v50; // [rsp+A0h] [rbp-68h] BYREF
  LPCWSTR lpSubKey; // [rsp+A8h] [rbp-60h] BYREF
  HKEY v52; // [rsp+B0h] [rbp-58h] BYREF
  int v53; // [rsp+B8h] [rbp-50h]
  BOOL v54; // [rsp+BCh] [rbp-4Ch]
  BOOL v55; // [rsp+C0h] [rbp-48h]
  BOOL v58; // [rsp+120h] [rbp+18h]
  int v59; // [rsp+128h] [rbp+20h]

  v2 = a1;
  v52 = 0LL;
  v43 = 0LL;
  v41 = 0LL;
  hKey = 0LL;
  v42 = 0;
  v58 = 0;
  v59 = 0;
  v3 = CSession::TerminateAtJob(a1[2]);
  if ( v3
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v3);
  }
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\OOBE",
         0,
         0xF003Fu,
         &hKey) )
  {
    goto LABEL_29;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
  }
  v48 = 0LL;
  cbData = 0;
  v5 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, 0LL, &cbData);
  if ( cbData && !v5 )
  {
    v21 = (wchar_t *)WLAlloc(cbData);
    v22 = v21;
    v48 = v21;
    if ( v21 )
    {
      v26 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, (LPBYTE)v21, &cbData);
      if ( !v26 )
      {
        if ( _wcsnicmp(L" ", v22, 2uLL) && *(_BYTE *)v22 )
        {
          v59 = 1;
          v53 = 1;
          v47 = 0LL;
          if ( !RegCreateKeyExW(
                  *((HKEY *)v2[4] + 28),
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                  0,
                  0LL,
                  1u,
                  0xF003Fu,
                  0LL,
                  &v47,
                  0LL)
            && !WlAccessibilitypCopyConfiguration(v47, hKey, L"SettingConfiguration") )
          {
            RegSetValueExW(hKey, L"SettingConfiguration", 0, 1u, (const BYTE *)L" ", 4u);
          }
          if ( v47 )
            RegCloseKey(v47);
        }
        else
        {
          v59 = 0;
          v53 = 0;
        }
        goto LABEL_74;
      }
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v24 = 58LL;
        v25 = v26;
        goto LABEL_59;
      }
    }
    else
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v24 = 57LL;
        v25 = 14LL;
LABEL_59:
        WPP_SF_l(*((_QWORD *)v23 + 2), v24, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v25);
      }
    }
LABEL_74:
    if ( v22 )
      UHHeapFree((void **)&v48);
  }
  v49 = 0LL;
  lpcbData = 0;
  v6 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &lpcbData);
  if ( !lpcbData || v6 )
    goto LABEL_29;
  v7 = lpcbData;
  ProcessHeap = GetProcessHeap();
  v9 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v7);
  v49 = v9;
  if ( v9 )
  {
    v10 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, v9, &lpcbData);
    if ( !v10 )
    {
      v11 = _wcsnicmp(L" ", (const wchar_t *)v9, 2uLL) && *v9;
      v54 = v11;
      v58 = v11;
      goto LABEL_15;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 60LL;
      v14 = v10;
      goto LABEL_20;
    }
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 59LL;
      v14 = 14LL;
LABEL_20:
      WPP_SF_l(*((_QWORD *)v12 + 2), v13, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v14);
LABEL_15:
      v12 = WPP_GLOBAL_Control;
    }
  }
  if ( v9 )
  {
    v15 = GetProcessHeap();
    HeapFree(v15, 0, v9);
    v49 = 0LL;
LABEL_29:
    v12 = WPP_GLOBAL_Control;
  }
  if ( v58 && v59 )
    goto LABEL_137;
  if ( RegOpenKeyExW(
         *((HKEY *)v2[4] + 28),
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
         0,
         1u,
         &v43) )
  {
    goto LABEL_32;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
  }
  v50 = 0LL;
  v46 = 0;
  v27 = RegQueryValueExW(v43, L"Configuration", 0LL, 0LL, 0LL, &v46);
  if ( !v46 || v27 )
    goto LABEL_32;
  v28 = (wchar_t *)WLAlloc(v46);
  v29 = v28;
  v50 = v28;
  if ( v28 )
  {
    v32 = RegQueryValueExW(v43, L"Configuration", 0LL, 0LL, (LPBYTE)v28, &v46);
    if ( !v32 )
    {
      v33 = _wcsnicmp(L" ", v29, 2uLL) && *(_BYTE *)v29;
      v55 = v33;
      v42 = v33;
      goto LABEL_101;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v30 = 63LL;
      v31 = v32;
      goto LABEL_90;
    }
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v30 = 62LL;
      v31 = 14LL;
LABEL_90:
      WPP_SF_l(*((_QWORD *)v12 + 2), v30, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v31);
LABEL_101:
      v12 = WPP_GLOBAL_Control;
    }
  }
  if ( v29 )
  {
    UHHeapFree((void **)&v50);
LABEL_32:
    v12 = WPP_GLOBAL_Control;
  }
  if ( v42 )
    goto LABEL_137;
  if ( v12 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x40000) != 0 && *((_BYTE *)v12 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v12 + 2), 64LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
  v16 = v2[2];
  lpSubKey = 0LL;
  v17 = WlAccessibilitypConstructSATKeyName(*((_DWORD *)v16 + 22), (unsigned __int16 **)&lpSubKey);
  v18 = v17;
  if ( v17 )
  {
    v20 = v17;
  }
  else
  {
    v18 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &v41);
    v19 = GetProcessHeap();
    HeapFree(v19, 0, (LPVOID)lpSubKey);
    lpSubKey = 0LL;
    v20 = v18;
  }
  if ( v18 == 2 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        65LL,
        &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids,
        *((unsigned int *)a1[2] + 22));
      v12 = WPP_GLOBAL_Control;
    }
    v20 = 0;
    if ( !v58 && !v59 )
    {
      WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v41);
LABEL_48:
      v12 = WPP_GLOBAL_Control;
      goto LABEL_172;
    }
  }
  else
  {
    if ( !v18 && !v58 && !v59 )
    {
      if ( v41 )
        RegCloseKey(v41);
      v2 = a1;
      WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v41);
      v12 = WPP_GLOBAL_Control;
      goto LABEL_113;
    }
    v12 = WPP_GLOBAL_Control;
  }
  v2 = a1;
LABEL_113:
  if ( v20 )
  {
    if ( v12 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x40000) != 0 && *((_BYTE *)v12 + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)v12 + 2), 66LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v20);
      v12 = WPP_GLOBAL_Control;
    }
    if ( !v58 && !v59 )
      goto LABEL_172;
  }
  started = RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
              0,
              1u,
              &v52);
  v20 = started;
  if ( started )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v35 = 67LL;
LABEL_125:
      v36 = started;
LABEL_127:
      WPP_SF_l(*((_QWORD *)v12 + 2), v35, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v36);
      goto LABEL_48;
    }
    goto LABEL_172;
  }
  v20 = WlAccessibilitypCompareConfiguration(v52, v41);
  if ( !v20 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v35 = 68LL;
      v36 = *((unsigned int *)v2[2] + 22);
      goto LABEL_127;
    }
    goto LABEL_172;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_ll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      69LL,
      &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids,
      v20,
      *((_DWORD *)v2[2] + 22));
    v12 = WPP_GLOBAL_Control;
  }
LABEL_137:
  if ( !v41 )
  {
    v20 = WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)v2, &v41);
    v12 = WPP_GLOBAL_Control;
    if ( v20 )
      goto LABEL_172;
  }
  if ( !v58 )
  {
    if ( v42 )
    {
      started = WlAccessibilitypCopyConfiguration(v41, v43, L"Configuration");
      v20 = started;
      if ( started )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v35 = 74LL;
          goto LABEL_125;
        }
        goto LABEL_172;
      }
    }
    goto LABEL_166;
  }
  if ( v12 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x40000) != 0 && *((_BYTE *)v12 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v12 + 2), 70LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
  v20 = WlAccessibilitypCopyConfiguration(v41, hKey, L"Configuration");
  RegSetValueExW(hKey, L"Configuration", 0, 1u, (const BYTE *)L" ", 4u);
  if ( v20 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_172;
    }
    v35 = 71LL;
    goto LABEL_126;
  }
  if ( v43
    || (started = RegCreateKeyExW(
                    *((HKEY *)v2[4] + 28),
                    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                    0,
                    0LL,
                    1u,
                    0xF003Fu,
                    0LL,
                    &v43,
                    0LL),
        (v20 = started) == 0) )
  {
    v20 = WlAccessibilitypCopyConfigurationSettings(v43, hKey, v37);
    RegDeleteTreeW(hKey, L"ATConfig");
    if ( v20 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_172;
      }
      v35 = 73LL;
LABEL_126:
      v36 = v20;
      goto LABEL_127;
    }
LABEL_166:
    started = WlAccessibilitypStartProcessInAtJob((struct _WLSM_GLOBAL_CONTEXT *)v2, L"atbroker.exe", v4, a2, phkResult);
    v20 = started;
    if ( !started )
    {
      v20 = 0;
      goto LABEL_48;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v35 = 75LL;
      goto LABEL_125;
    }
    goto LABEL_172;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v35 = 72LL;
    goto LABEL_125;
  }
LABEL_172:
  if ( v41 )
  {
    RegCloseKey(v41);
    v12 = WPP_GLOBAL_Control;
  }
  if ( v52 )
  {
    RegCloseKey(v52);
    v12 = WPP_GLOBAL_Control;
  }
  if ( v43 )
  {
    RegCloseKey(v43);
    v12 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v12 = WPP_GLOBAL_Control;
  }
  if ( v12 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x40000) != 0 && *((_BYTE *)v12 + 25) >= 4u )
    WPP_SF_l(*((_QWORD *)v12 + 2), 76LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v20);
  return v20;
}
