/*
 * XREFs of ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z
 *     ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0PEBG@Z
 *     ?WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_l
 *     WPP_SF_ll
 */

__int64 __fastcall WlAccessibilityOnLogon(HANDLE **a1, int a2)
{
  BYTE *v3; // rbx
  BOOL v4; // r13d
  BOOL v5; // r15d
  int v6; // edi
  int v7; // eax
  __int64 v8; // r8
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  DWORD v11; // ebx
  HANDLE ProcessHeap; // rax
  LSTATUS v13; // eax
  CUser *v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // r9d
  HANDLE v17; // rax
  HANDLE *v18; // rax
  unsigned __int32 v19; // eax
  LSTATUS v20; // edi
  HANDLE v21; // rax
  unsigned int v22; // ebx
  int v23; // edi
  wchar_t *v24; // rax
  const wchar_t *v25; // rbx
  CUser *v26; // rcx
  unsigned __int16 v27; // dx
  int v28; // r9d
  LSTATUS v29; // eax
  LSTATUS v30; // eax
  wchar_t *v31; // rax
  const wchar_t *v32; // rbx
  unsigned __int16 v33; // dx
  int v34; // r9d
  LSTATUS v35; // eax
  bool v36; // zf
  unsigned int started; // eax
  unsigned __int16 v38; // dx
  int v39; // r9d
  HKEY v40; // rax
  HKEY v41; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-D8h]
  HKEY hKey; // [rsp+58h] [rbp-A0h] BYREF
  HKEY v45; // [rsp+60h] [rbp-98h] BYREF
  HKEY v46; // [rsp+68h] [rbp-90h] BYREF
  DWORD lpcbData; // [rsp+70h] [rbp-88h] BYREF
  DWORD v48; // [rsp+74h] [rbp-84h] BYREF
  HKEY v49; // [rsp+78h] [rbp-80h] BYREF
  wchar_t *v50; // [rsp+80h] [rbp-78h] BYREF
  BYTE *v51; // [rsp+88h] [rbp-70h]
  BYTE *v52; // [rsp+90h] [rbp-68h] BYREF
  HKEY v53; // [rsp+98h] [rbp-60h] BYREF
  int v54; // [rsp+A0h] [rbp-58h]
  BOOL v55; // [rsp+A4h] [rbp-54h]
  BOOL v56; // [rsp+A8h] [rbp-50h]
  LPCWSTR lpSubKey; // [rsp+B0h] [rbp-48h] BYREF
  int v59; // [rsp+110h] [rbp+18h]
  DWORD cbData; // [rsp+118h] [rbp+20h] BYREF

  v3 = 0LL;
  v53 = 0LL;
  v46 = 0LL;
  v45 = 0LL;
  hKey = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v59 = 0;
  v7 = CSession::TerminateAtJob(a1[2]);
  if ( v7
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x37u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v7);
  }
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\OOBE",
         0,
         0xF003Fu,
         &hKey) )
  {
    v14 = WPP_GLOBAL_Control;
    goto LABEL_30;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x38u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
  }
  v50 = 0LL;
  cbData = 0;
  v9 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, 0LL, &cbData);
  if ( cbData && !v9 )
  {
    v24 = (wchar_t *)WLAlloc(cbData);
    v25 = v24;
    v50 = v24;
    if ( v24 )
    {
      v29 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, (LPBYTE)v24, &cbData);
      if ( !v29 )
      {
        if ( _wcsnicmp(L" ", v25, 2uLL) && *(_BYTE *)v25 )
        {
          v6 = 1;
          v59 = 1;
          v54 = 1;
          v49 = 0LL;
          if ( !RegCreateKeyExW(
                  (HKEY)a1[4][28],
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                  0,
                  0LL,
                  1u,
                  0xF003Fu,
                  0LL,
                  &v49,
                  0LL)
            && !(unsigned int)WlAccessibilitypCopyConfiguration(v49, hKey, L"SettingConfiguration") )
          {
            RegSetValueExW(hKey, L"SettingConfiguration", 0, 1u, (const BYTE *)L" ", 4u);
          }
          if ( v49 )
          {
            RegCloseKey(v49);
          }
        }
        else
        {
          v6 = 0;
          v59 = 0;
          v54 = 0;
        }
        goto LABEL_74;
      }
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_74:
        if ( v25 )
        {
          UHHeapFree((void **)&v50);
        }
        v3 = 0LL;
        goto LABEL_8;
      }
      v27 = 58;
      v28 = v29;
    }
    else
    {
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_74;
      }
      v27 = 57;
      v28 = 14;
    }
    WPP_SF_l(*((_QWORD *)v26 + 2), v27, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v28);
    goto LABEL_74;
  }
LABEL_8:
  v51 = 0LL;
  lpcbData = 0;
  v10 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &lpcbData);
  if ( !lpcbData || v10 )
  {
    goto LABEL_29;
  }
  v11 = lpcbData;
  ProcessHeap = GetProcessHeap();
  v3 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v11);
  v51 = v3;
  if ( v3 )
  {
    v13 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, v3, &lpcbData);
    if ( !v13 )
    {
      v5 = _wcsnicmp(L" ", (const wchar_t *)v3, 2uLL) && *v3;
      v55 = v5;
      goto LABEL_15;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 60;
      v16 = v13;
      goto LABEL_20;
    }
  }
  else
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 59;
      v16 = 14;
LABEL_20:
      WPP_SF_l(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v16);
LABEL_15:
      v14 = WPP_GLOBAL_Control;
    }
  }
  if ( v3 )
  {
    v17 = GetProcessHeap();
    HeapFree(v17, 0, v3);
    v3 = 0LL;
    v51 = 0LL;
LABEL_29:
    v14 = WPP_GLOBAL_Control;
  }
LABEL_30:
  if ( v5 && v6 )
  {
    goto LABEL_137;
  }
  if ( RegOpenKeyExW((HKEY)a1[4][28], L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility", 0, 1u, &v46) )
  {
    goto LABEL_32;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Du, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
  }
  v52 = v3;
  v48 = (unsigned int)v3;
  v30 = RegQueryValueExW(v46, L"Configuration", 0LL, 0LL, v3, &v48);
  if ( !v48 || v30 )
  {
LABEL_32:
    v14 = WPP_GLOBAL_Control;
    goto LABEL_33;
  }
  v31 = (wchar_t *)WLAlloc(v48);
  v32 = v31;
  v52 = (BYTE *)v31;
  if ( v31 )
  {
    v35 = RegQueryValueExW(v46, L"Configuration", 0LL, 0LL, (LPBYTE)v31, &v48);
    if ( !v35 )
    {
      v4 = _wcsnicmp(L" ", v32, 2uLL) && *(_BYTE *)v32;
      v56 = v4;
      goto LABEL_102;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_103;
    }
    v33 = 63;
    v34 = v35;
  }
  else
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_103;
    }
    v33 = 62;
    v34 = 14;
  }
  WPP_SF_l(*((_QWORD *)v14 + 2), v33, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v34);
LABEL_102:
  v14 = WPP_GLOBAL_Control;
LABEL_103:
  if ( v32 )
  {
    UHHeapFree((void **)&v52);
    v14 = WPP_GLOBAL_Control;
  }
  v3 = 0LL;
LABEL_33:
  if ( !v4 )
  {
    if ( v14 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x40000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v14 + 2), 0x40u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
    }
    v18 = a1[2];
    lpSubKey = (LPCWSTR)v3;
    v19 = WlAccessibilitypConstructSATKeyName(*((_DWORD *)v18 + 22), (unsigned __int16 **)&lpSubKey);
    v20 = v19;
    if ( v19 )
    {
      v22 = v19;
    }
    else
    {
      v20 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &v45);
      v21 = GetProcessHeap();
      HeapFree(v21, 0, (LPVOID)lpSubKey);
      lpSubKey = 0LL;
      v22 = v20;
    }
    if ( v20 == 2 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x41u,
          (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids,
          *((_DWORD *)a1[2] + 22));
        v14 = WPP_GLOBAL_Control;
      }
      v22 = 0;
      v23 = v59;
      if ( !v5 && !v59 )
      {
        WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v45);
LABEL_48:
        v14 = WPP_GLOBAL_Control;
        goto LABEL_174;
      }
    }
    else
    {
      v36 = v20 == 0;
      v23 = v59;
      if ( v36 && !v5 && !v59 )
      {
        if ( v45 )
        {
          RegCloseKey(v45);
        }
        WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v45);
      }
      v14 = WPP_GLOBAL_Control;
    }
    if ( v22 )
    {
      if ( v14 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x40000) != 0 && *((_BYTE *)v14 + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)v14 + 2), 0x42u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v22);
        v14 = WPP_GLOBAL_Control;
      }
      if ( !v5 && !v23 )
      {
        goto LABEL_174;
      }
    }
    started = RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                0,
                1u,
                &v53);
    v22 = started;
    if ( started )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v38 = 67;
LABEL_126:
        v39 = started;
LABEL_127:
        WPP_SF_l(*((_QWORD *)v14 + 2), v38, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v39);
        goto LABEL_48;
      }
      goto LABEL_174;
    }
    v22 = WlAccessibilitypCompareConfiguration(v53, v45);
    if ( !v22 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v38 = v22 + 68;
        v39 = *((_DWORD *)a1[2] + 22);
        goto LABEL_127;
      }
      goto LABEL_174;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(phkResult) = *((_DWORD *)a1[2] + 22);
      WPP_SF_ll(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x45u,
        (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids,
        v22,
        phkResult);
      v14 = WPP_GLOBAL_Control;
    }
  }
LABEL_137:
  v40 = v45;
  if ( !v45 )
  {
    v22 = WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v45);
    v14 = WPP_GLOBAL_Control;
    if ( v22 )
    {
      goto LABEL_174;
    }
    v40 = v45;
  }
  if ( !v5 )
  {
    if ( v4 )
    {
      started = WlAccessibilitypCopyConfiguration(v40, v46, L"Configuration");
      v22 = started;
      if ( started )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v38 = 74;
          goto LABEL_126;
        }
        goto LABEL_174;
      }
    }
LABEL_168:
    started = WlAccessibilitypStartProcessInAtJob((CSession **)a1, (char *)L"atbroker.exe", v8, a2);
    v22 = started;
    if ( !started )
    {
      v22 = 0;
      goto LABEL_48;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v38 = 75;
      goto LABEL_126;
    }
    goto LABEL_174;
  }
  if ( v14 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x40000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)v14 + 2), 0x46u, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
    v40 = v45;
  }
  v22 = WlAccessibilitypCopyConfiguration(v40, hKey, L"Configuration");
  RegSetValueExW(hKey, L"Configuration", 0, 1u, (const BYTE *)L" ", 4u);
  if ( v22 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v38 = 71;
      v39 = v22;
      goto LABEL_127;
    }
    goto LABEL_174;
  }
  v41 = v46;
  if ( v46 )
  {
LABEL_157:
    v22 = WlAccessibilitypCopyConfigurationSettings(v41, hKey);
    RegDeleteTreeW(hKey, L"ATConfig");
    if ( v22 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v38 = 73;
        v39 = v22;
        goto LABEL_127;
      }
      goto LABEL_174;
    }
    goto LABEL_168;
  }
  started = RegCreateKeyExW(
              (HKEY)a1[4][28],
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
              0,
              0LL,
              1u,
              0xF003Fu,
              0LL,
              &v46,
              0LL);
  v22 = started;
  if ( !started )
  {
    v41 = v46;
    goto LABEL_157;
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v38 = 72;
    goto LABEL_126;
  }
LABEL_174:
  if ( v45 )
  {
    RegCloseKey(v45);
    v14 = WPP_GLOBAL_Control;
  }
  if ( v53 )
  {
    RegCloseKey(v53);
    v14 = WPP_GLOBAL_Control;
  }
  if ( v46 )
  {
    RegCloseKey(v46);
    v14 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v14 = WPP_GLOBAL_Control;
  }
  if ( v14 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x40000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)v14 + 2), 0x4Cu, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids, v22);
  }
  return v22;
}
