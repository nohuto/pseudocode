/*
 * XREFs of ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400150F0
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400235D0 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x1400149F0 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002094C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x140038030 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     WPP_SF_ll @ 0x140039F60 (WPP_SF_ll.c)
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x14003E154 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x14007B30C (-WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z.c)
 *     ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0PEBG@Z @ 0x14007B5D4 (-WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0PEBG@Z.c)
 *     ?WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z @ 0x14007B794 (-WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14007C054 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 */

__int64 __fastcall WlAccessibilityOnLogon(CSession **a1, int a2)
{
  BYTE *v3; // rbx
  BOOL v4; // r13d
  BOOL v5; // r15d
  int v6; // edi
  unsigned int v7; // eax
  unsigned int v8; // r8d
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  DWORD v11; // ebx
  HANDLE ProcessHeap; // rax
  unsigned __int32 v13; // eax
  CUser *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  HANDLE v17; // rax
  CSession *v18; // rax
  unsigned __int32 v19; // eax
  LSTATUS v20; // edi
  HANDLE v21; // rax
  unsigned int v22; // ebx
  int v23; // edi
  BYTE *v24; // rax
  __int64 v25; // rdx
  const wchar_t *v26; // rbx
  CUser *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r9
  unsigned __int32 v30; // eax
  LSTATUS v31; // eax
  BYTE *v32; // rax
  __int64 v33; // rdx
  const wchar_t *v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // r9
  unsigned __int32 v37; // eax
  bool v38; // zf
  unsigned __int32 started; // eax
  __int64 v40; // rdx
  __int64 v41; // r9
  HKEY v42; // rax
  bool v43; // r8
  HKEY v44; // rcx
  void **phkResult; // [rsp+20h] [rbp-D8h]
  HKEY hKey; // [rsp+58h] [rbp-A0h] BYREF
  HKEY v48; // [rsp+60h] [rbp-98h] BYREF
  HKEY v49; // [rsp+68h] [rbp-90h] BYREF
  DWORD lpcbData; // [rsp+70h] [rbp-88h] BYREF
  DWORD v51; // [rsp+74h] [rbp-84h] BYREF
  HKEY v52; // [rsp+78h] [rbp-80h] BYREF
  BYTE *v53; // [rsp+80h] [rbp-78h] BYREF
  BYTE *v54; // [rsp+88h] [rbp-70h]
  BYTE *v55; // [rsp+90h] [rbp-68h] BYREF
  HKEY v56; // [rsp+98h] [rbp-60h] BYREF
  int v57; // [rsp+A0h] [rbp-58h]
  BOOL v58; // [rsp+A4h] [rbp-54h]
  BOOL v59; // [rsp+A8h] [rbp-50h]
  LPCWSTR lpSubKey; // [rsp+B0h] [rbp-48h] BYREF
  int v62; // [rsp+110h] [rbp+18h]
  DWORD cbData; // [rsp+118h] [rbp+20h] BYREF

  v3 = 0LL;
  v56 = 0LL;
  v49 = 0LL;
  v48 = 0LL;
  hKey = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v62 = 0;
  v7 = CSession::TerminateAtJob(a1[2]);
  if ( v7
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v7);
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
  }
  v53 = 0LL;
  cbData = 0;
  v9 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, 0LL, &cbData);
  if ( cbData && !v9 )
  {
    v24 = (BYTE *)WLAlloc(cbData);
    v26 = (const wchar_t *)v24;
    v53 = v24;
    if ( v24 )
    {
      v30 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, v24, &cbData);
      if ( !v30 )
      {
        if ( _wcsnicmp(L" ", v26, 2uLL) && *(_BYTE *)v26 )
        {
          v6 = 1;
          v62 = 1;
          v57 = 1;
          v52 = 0LL;
          if ( !RegCreateKeyExW(
                  *((HKEY *)a1[4] + 28),
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                  0,
                  0LL,
                  1u,
                  0xF003Fu,
                  0LL,
                  &v52,
                  0LL)
            && !WlAccessibilitypCopyConfiguration(v52, hKey, L"SettingConfiguration") )
          {
            RegSetValueExW(hKey, L"SettingConfiguration", 0, 1u, (const BYTE *)L" ", 4u);
          }
          if ( v52 )
            RegCloseKey(v52);
        }
        else
        {
          v6 = 0;
          v62 = 0;
          v57 = 0;
        }
        goto LABEL_74;
      }
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_74:
        if ( v26 )
          UHHeapFree(&v53, v25);
        v3 = 0LL;
        goto LABEL_8;
      }
      v28 = 58LL;
      v29 = v30;
    }
    else
    {
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_74;
      }
      v28 = 57LL;
      v29 = 14LL;
    }
    WPP_SF_l(*((_QWORD *)v27 + 2), v28, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v29);
    goto LABEL_74;
  }
LABEL_8:
  v54 = 0LL;
  lpcbData = 0;
  v10 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &lpcbData);
  if ( !lpcbData || v10 )
    goto LABEL_29;
  v11 = lpcbData;
  ProcessHeap = GetProcessHeap();
  v3 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v11);
  v54 = v3;
  if ( v3 )
  {
    v13 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, v3, &lpcbData);
    if ( !v13 )
    {
      v5 = _wcsnicmp(L" ", (const wchar_t *)v3, 2uLL) && *v3;
      v58 = v5;
      goto LABEL_15;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 60LL;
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
      v15 = 59LL;
      v16 = 14LL;
LABEL_20:
      WPP_SF_l(*((_QWORD *)v14 + 2), v15, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v16);
LABEL_15:
      v14 = WPP_GLOBAL_Control;
    }
  }
  if ( v3 )
  {
    v17 = GetProcessHeap();
    HeapFree(v17, 0, v3);
    v3 = 0LL;
    v54 = 0LL;
LABEL_29:
    v14 = WPP_GLOBAL_Control;
  }
LABEL_30:
  if ( v5 && v6 )
    goto LABEL_137;
  if ( RegOpenKeyExW(
         *((HKEY *)a1[4] + 28),
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
         0,
         1u,
         &v49) )
  {
    goto LABEL_32;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
  }
  v55 = v3;
  v51 = (unsigned int)v3;
  v31 = RegQueryValueExW(v49, L"Configuration", 0LL, 0LL, v3, &v51);
  if ( !v51 || v31 )
  {
LABEL_32:
    v14 = WPP_GLOBAL_Control;
    goto LABEL_33;
  }
  v32 = (BYTE *)WLAlloc(v51);
  v34 = (const wchar_t *)v32;
  v55 = v32;
  if ( v32 )
  {
    v37 = RegQueryValueExW(v49, L"Configuration", 0LL, 0LL, v32, &v51);
    if ( !v37 )
    {
      v4 = _wcsnicmp(L" ", v34, 2uLL) && *(_BYTE *)v34;
      v59 = v4;
      goto LABEL_102;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_103;
    }
    v35 = 63LL;
    v36 = v37;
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
    v35 = 62LL;
    v36 = 14LL;
  }
  WPP_SF_l(*((_QWORD *)v14 + 2), v35, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v36);
LABEL_102:
  v14 = WPP_GLOBAL_Control;
LABEL_103:
  if ( v34 )
  {
    UHHeapFree(&v55, v33);
    v14 = WPP_GLOBAL_Control;
  }
  v3 = 0LL;
LABEL_33:
  if ( !v4 )
  {
    if ( v14 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x40000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v14 + 2), 64LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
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
      v20 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &v48);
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
          65LL,
          &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids,
          *((unsigned int *)a1[2] + 22));
        v14 = WPP_GLOBAL_Control;
      }
      v22 = 0;
      v23 = v62;
      if ( !v5 && !v62 )
      {
        WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v48);
LABEL_48:
        v14 = WPP_GLOBAL_Control;
        goto LABEL_174;
      }
    }
    else
    {
      v38 = v20 == 0;
      v23 = v62;
      if ( v38 && !v5 && !v62 )
      {
        if ( v48 )
          RegCloseKey(v48);
        WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v48);
      }
      v14 = WPP_GLOBAL_Control;
    }
    if ( v22 )
    {
      if ( v14 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x40000) != 0 && *((_BYTE *)v14 + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)v14 + 2), 66LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v22);
        v14 = WPP_GLOBAL_Control;
      }
      if ( !v5 && !v23 )
        goto LABEL_174;
    }
    started = RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                0,
                1u,
                &v56);
    v22 = started;
    if ( started )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v40 = 67LL;
LABEL_126:
        v41 = started;
LABEL_127:
        WPP_SF_l(*((_QWORD *)v14 + 2), v40, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v41);
        goto LABEL_48;
      }
      goto LABEL_174;
    }
    v22 = WlAccessibilitypCompareConfiguration(v56, v48);
    if ( !v22 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v40 = 68LL;
        v41 = *((unsigned int *)a1[2] + 22);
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
        69LL,
        &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids,
        v22,
        phkResult);
      v14 = WPP_GLOBAL_Control;
    }
  }
LABEL_137:
  v42 = v48;
  if ( !v48 )
  {
    v22 = WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v48);
    v14 = WPP_GLOBAL_Control;
    if ( v22 )
      goto LABEL_174;
    v42 = v48;
  }
  if ( !v5 )
  {
    if ( v4 )
    {
      started = WlAccessibilitypCopyConfiguration(v42, v49, L"Configuration");
      v22 = started;
      if ( started )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v40 = 74LL;
          goto LABEL_126;
        }
        goto LABEL_174;
      }
    }
LABEL_168:
    started = WlAccessibilitypStartProcessInAtJob((struct _WLSM_GLOBAL_CONTEXT *)a1, L"atbroker.exe", v8, a2, phkResult);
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
      v40 = 75LL;
      goto LABEL_126;
    }
    goto LABEL_174;
  }
  if ( v14 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x40000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)v14 + 2), 70LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids);
    v42 = v48;
  }
  v22 = WlAccessibilitypCopyConfiguration(v42, hKey, L"Configuration");
  RegSetValueExW(hKey, L"Configuration", 0, 1u, (const BYTE *)L" ", 4u);
  if ( v22 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v40 = 71LL;
      v41 = v22;
      goto LABEL_127;
    }
    goto LABEL_174;
  }
  v44 = v49;
  if ( v49 )
  {
LABEL_157:
    v22 = WlAccessibilitypCopyConfigurationSettings(v44, hKey, v43);
    RegDeleteTreeW(hKey, L"ATConfig");
    if ( v22 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v40 = 73LL;
        v41 = v22;
        goto LABEL_127;
      }
      goto LABEL_174;
    }
    goto LABEL_168;
  }
  started = RegCreateKeyExW(
              *((HKEY *)a1[4] + 28),
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
              0,
              0LL,
              1u,
              0xF003Fu,
              0LL,
              &v49,
              0LL);
  v22 = started;
  if ( !started )
  {
    v44 = v49;
    goto LABEL_157;
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v40 = 72LL;
    goto LABEL_126;
  }
LABEL_174:
  if ( v48 )
  {
    RegCloseKey(v48);
    v14 = WPP_GLOBAL_Control;
  }
  if ( v56 )
  {
    RegCloseKey(v56);
    v14 = WPP_GLOBAL_Control;
  }
  if ( v49 )
  {
    RegCloseKey(v49);
    v14 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v14 = WPP_GLOBAL_Control;
  }
  if ( v14 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x40000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
    WPP_SF_l(*((_QWORD *)v14 + 2), 76LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v22);
  return v22;
}
