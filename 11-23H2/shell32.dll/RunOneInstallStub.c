/*
 * XREFs of ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z
 * Callers:
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z
 * Callees:
 *     ?ConfirmUninstall@@YAIPEBG@Z
 *     ?GetVersionFromString@@YAJPEBGPEAK1@Z
 *     ?IndicateProgress@@YAXPEBGH@Z
 *     ?ShellComponentSetup@@YAXPEBG0@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     __security_check_cookie
 *     McTemplateU0zttt_EtwEventWriteTransfer
 *     memset_0
 *     ShellExecuteRegApp
 */

__int64 __fastcall RunOneInstallStub(
        HKEY a1,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        bool a6,
        bool a7)
{
  unsigned int v8; // r15d
  char v10; // r13
  int v12; // ebx
  WCHAR *v13; // r12
  unsigned int v14; // ebx
  DWORD v15; // r14d
  unsigned int v16; // esi
  const WCHAR *v17; // rbx
  void *v18; // r8
  int v19; // eax
  int v20; // eax
  int v21; // eax
  void *v22; // r8
  unsigned int v23; // [rsp+50h] [rbp-B0h]
  unsigned int v24; // [rsp+54h] [rbp-ACh] BYREF
  PCWSTR psz2; // [rsp+58h] [rbp-A8h]
  unsigned int v26; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v27; // [rsp+64h] [rbp-9Ch] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h]
  HKEY phkResult; // [rsp+70h] [rbp-90h] BYREF
  HKEY hkey; // [rsp+78h] [rbp-88h] BYREF
  DWORD pdwType; // [rsp+80h] [rbp-80h] BYREF
  DWORD cbData; // [rsp+84h] [rbp-7Ch] BYREF
  BYTE v33[4]; // [rsp+88h] [rbp-78h] BYREF
  DWORD v34; // [rsp+8Ch] [rbp-74h] BYREF
  BYTE v35[4]; // [rsp+90h] [rbp-70h] BYREF
  BYTE Data[4]; // [rsp+94h] [rbp-6Ch] BYREF
  BYTE v37[2]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR v38[12]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v39[24]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 v40[28]; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int16 v41[264]; // [rsp+130h] [rbp+30h] BYREF
  BYTE v42[2]; // [rsp+340h] [rbp+240h] BYREF
  unsigned __int16 pvData[264]; // [rsp+450h] [rbp+350h] BYREF
  WCHAR String[264]; // [rsp+660h] [rbp+560h] BYREF

  psz2 = a4;
  v8 = 0;
  hKey = a2;
  v23 = 0;
  if ( RegOpenKeyExW(a1, a3, 0, 1u, &hkey) )
  {
    return v23;
  }
  v10 = !a6;
  phkResult = 0LL;
  if ( a7 && (int)SHRegGetBOOLWithREGSAM(hkey, 0LL, L"Enabled", 0, (int *)&v34) >= 0 )
  {
    v10 = v34 != 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
  {
    McTemplateU0zttt_EtwEventWriteTransfer(a7, &Shell32_ActiveSetup_RunOneInstallStub_Start, a3, a6, a7, v10);
  }
  cbData = 520;
  if ( SHQueryValueExW(hkey, L"StubPath", 0LL, &pdwType, pvData, &cbData) || pdwType - 1 > 1 )
  {
    RegCloseKey(hkey);
    return 0LL;
  }
  cbData = 4;
  if ( !RegQueryValueExW(hkey, L"IsInstalled", 0LL, &pdwType, Data, &cbData)
    && (pdwType == 4 || pdwType == 3 && cbData == 4) )
  {
    v12 = *(_DWORD *)Data;
  }
  else
  {
    v12 = 1;
    *(_DWORD *)Data = 1;
  }
  memset_0(v41, 0, 0x208uLL);
  if ( v12 )
  {
    v34 = 520;
    if ( RegGetValueW(hkey, 0LL, L"ShellComponent", 2u, 0LL, v41, &v34) )
    {
      v41[0] = 0;
    }
  }
  v13 = String;
  if ( (int)SHLoadRegUIStringW((__int64)hkey, (__int64)L"LocalizedName", (__int64)String, 260LL) < 0 )
  {
    cbData = 520;
    if ( SHQueryValueExW(hkey, &pszStart, 0LL, &pdwType, String, &cbData) || pdwType != 1 )
    {
      v13 = v41;
      if ( !v41[0] )
      {
        v13 = pvData;
      }
    }
  }
  if ( !*(_DWORD *)Data )
  {
    if ( RegOpenKeyExW(a2, a3, 0, 1u, &phkResult) )
    {
      goto LABEL_44;
    }
    *(_DWORD *)v33 = 0;
    cbData = 4;
    if ( !RegQueryValueExW(hkey, L"DontAsk", 0LL, &pdwType, v33, &cbData)
      && (pdwType == 4 || pdwType == 3 && cbData == 4)
      && *(_DWORD *)v33 == 1 )
    {
      goto LABEL_44;
    }
    if ( a5 == -1 )
    {
      goto LABEL_106;
    }
    if ( a5 )
    {
      if ( a5 == 1 )
      {
        if ( *a3 == 60 )
        {
          goto LABEL_115;
        }
        if ( *a3 != 62 )
        {
          goto LABEL_106;
        }
LABEL_112:
        if ( a5 && (a5 != 1 || *a3 != 60) )
        {
          goto LABEL_44;
        }
LABEL_115:
        v23 = 1;
        goto LABEL_44;
      }
    }
    else if ( *a3 == 62 )
    {
      goto LABEL_106;
    }
    if ( a5 == 2 )
    {
      if ( *a3 != 60 )
      {
        goto LABEL_44;
      }
LABEL_106:
      if ( *(_DWORD *)v33 == 2 || (unsigned int)ConfirmUninstall(v13) == 6 )
      {
        IndicateProgress(v13, 0);
        ShellExecuteRegApp(pvData, 10, v22);
        RegCloseKey(phkResult);
        phkResult = 0LL;
        RegDeleteKeyExW(a2, a3, 0, 0);
      }
      goto LABEL_44;
    }
    goto LABEL_112;
  }
  v34 = 0;
  v14 = 0;
  v24 = 0;
  cbData = 4;
  v15 = 0;
  if ( RegQueryValueExW(hkey, L"CloneUser", 0LL, &pdwType, v35, &cbData)
    || pdwType != 4 && (pdwType != 3 || cbData != 4) )
  {
    *(_DWORD *)v35 = 0;
  }
  cbData = 48;
  if ( RegQueryValueExW(hkey, L"Version", 0LL, &pdwType, (LPBYTE)v39, &cbData)
    || pdwType != 1
    || (int)GetVersionFromString(v39, &v27, &v26) < 0 )
  {
    *(_DWORD *)v33 = 0;
    v16 = 0;
  }
  else
  {
    v8 = v26;
    v16 = v27;
    *(_DWORD *)v33 = 1;
  }
  cbData = 20;
  if ( RegQueryValueExW(hkey, L"Locale", 0LL, &pdwType, v37, &cbData) || pdwType != 1 )
  {
    *(_WORD *)v37 = 0;
  }
  if ( RegOpenKeyExW(hKey, a3, 0, 3u, &phkResult) )
  {
    phkResult = 0LL;
  }
  else
  {
    cbData = 48;
    if ( !RegQueryValueExW(phkResult, L"Version", 0LL, &pdwType, (LPBYTE)v40, &cbData)
      && pdwType == 1
      && (int)GetVersionFromString(v40, &v24, &v34) >= 0 )
    {
      v14 = v24;
      v15 = v34;
    }
    if ( *(_WORD *)v37 )
    {
      cbData = 20;
      if ( !RegQueryValueExW(phkResult, L"Locale", 0LL, &pdwType, (LPBYTE)v38, &cbData)
        && pdwType == 1
        && !lstrcmpW((LPCWSTR)v37, v38) )
      {
        *(_WORD *)v37 = 0;
      }
    }
    if ( *(_DWORD *)v35 )
    {
      cbData = 258;
      if ( RegQueryValueExW(phkResult, L"Username", 0LL, &pdwType, v42, &cbData) || pdwType != 1 )
      {
        *(_WORD *)v42 = 0;
      }
    }
  }
  if ( !phkResult || *(_DWORD *)v33 && (v16 > v14 || v16 == v14 && v8 > v15) || *(_WORD *)v37 )
  {
    v17 = psz2;
  }
  else
  {
    if ( !*(_DWORD *)v35 )
    {
      goto LABEL_44;
    }
    v17 = psz2;
    if ( !StrCmpIW((PCWSTR)v42, psz2) )
    {
      goto LABEL_44;
    }
  }
  if ( a5 == -1 )
  {
    goto LABEL_76;
  }
  if ( a5 )
  {
    if ( a5 == 1 )
    {
      if ( *a3 == 60 )
      {
        goto LABEL_84;
      }
      if ( *a3 != 62 )
      {
        goto LABEL_76;
      }
LABEL_82:
      if ( !a5 )
      {
LABEL_85:
        v23 = 1;
        goto LABEL_44;
      }
      if ( a5 != 1 )
      {
        goto LABEL_44;
      }
LABEL_84:
      if ( *a3 != 62 )
      {
        goto LABEL_44;
      }
      goto LABEL_85;
    }
LABEL_86:
    if ( a5 == 2 )
    {
      if ( *a3 != 62 )
      {
        goto LABEL_44;
      }
      goto LABEL_76;
    }
    goto LABEL_82;
  }
  if ( *a3 != 60 )
  {
    goto LABEL_86;
  }
LABEL_76:
  IndicateProgress(v13, 1);
  if ( v10 )
  {
    if ( v41[0] )
    {
      ShellComponentSetup(v41, pvData);
    }
    else
    {
      ShellExecuteRegApp(pvData, 10, v18);
    }
  }
  if ( !phkResult )
  {
    RegCreateKeyExW(hKey, a3, 0, 0LL, 0, 2u, 0LL, &phkResult, 0LL);
    if ( !phkResult )
    {
      goto LABEL_46;
    }
  }
  if ( *(_DWORD *)v33 )
  {
    v19 = lstrlenW(v39);
    RegSetValueExW(phkResult, L"Version", 0, 1u, (const BYTE *)v39, 2 * v19 + 2);
  }
  if ( *(_WORD *)v37 )
  {
    v20 = lstrlenW((LPCWSTR)v37);
    RegSetValueExW(phkResult, L"Locale", 0, 1u, v37, 2 * v20 + 2);
  }
  if ( *(_DWORD *)v35 )
  {
    v21 = lstrlenW(v17);
    RegSetValueExW(phkResult, L"Username", 0, 1u, (const BYTE *)v17, 2 * v21 + 2);
  }
LABEL_44:
  if ( phkResult )
  {
    RegCloseKey(phkResult);
  }
LABEL_46:
  RegCloseKey(hkey);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
  {
    McTemplateU0zttt_EtwEventWriteTransfer(a7, &Shell32_ActiveSetup_RunOneInstallStub_Stop, a3, a6, a7, v10);
  }
  return v23;
}
