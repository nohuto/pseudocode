/*
 * XREFs of ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x180415A58
 * Callers:
 *     ?GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGHPEAPEAPEAG2PEAI@Z @ 0x1804102E0 (-GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800466A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063110 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1800A9689 (CoTaskMemFree_0.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1801350BC (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180416090 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall GetRegisteredLockscreenApps(
        unsigned int a1,
        __int64 a2,
        char a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned int *a6)
{
  unsigned int v8; // r14d
  __int64 v9; // r13
  void *v10; // r15
  int v11; // ebx
  void *v12; // rcx
  const wchar_t *v13; // rax
  DWORD v14; // edi
  LSTATUS v15; // eax
  char *v16; // rsi
  LSTATUS v17; // eax
  DWORD v18; // eax
  LSTATUS v19; // eax
  LSTATUS DWORD; // eax
  __int64 v21; // rdx
  __int64 v22; // rax
  unsigned __int64 v23; // r9
  LPVOID *v24; // rdi
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  unsigned int v28; // [rsp+64h] [rbp-9Ch] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  DWORD cSubKeys; // [rsp+78h] [rbp-88h] BYREF
  DWORD pcchName; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v33; // [rsp+80h] [rbp-80h]
  HLOCAL hMem; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v35; // [rsp+90h] [rbp-70h]
  unsigned int *v36; // [rsp+98h] [rbp-68h]
  WCHAR pszName[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  *a4 = 0LL;
  v35 = a4;
  *a6 = 0;
  v36 = a6;
  if ( a1 == 1 )
  {
    v8 = 1;
  }
  else if ( a1 == 2 )
  {
    v8 = 7;
  }
  else
  {
    v8 = a1 == 16;
  }
  v9 = v8;
  v10 = 0LL;
  v33 = v8;
  pv = 0LL;
  if ( !a5 )
  {
    v33 = v8;
LABEL_12:
    v11 = ValidateParams(a1, a2, &hMem);
    if ( v11 < 0 )
    {
LABEL_67:
      CoTaskMemFree_0(v10);
      return (unsigned int)v11;
    }
    pv = 0LL;
    if ( !is_mul_ok(v8, 8uLL) )
    {
      v11 = -2147024362;
      goto LABEL_66;
    }
    v11 = CTCoAllocPolicy::Alloc(v12, 1, 8LL * v8, &pv);
    if ( v11 < 0 )
    {
LABEL_66:
      LocalFree(hMem);
      goto LABEL_67;
    }
    if ( a1 == 1 )
    {
      v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a1 == 2 )
    {
      v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a1 != 16 )
        v13 = L"BadKey";
    }
    v14 = 0;
    v11 = StringCchPrintfW((unsigned __int16 *)SubKey, 260LL, L"%s\\%s", hMem, v13);
    if ( v11 < 0 )
      goto LABEL_58;
    v15 = RegOpenKeyExW(HKEY_USERS, SubKey, 0, 0x20019u, &hKey);
    v11 = v15;
    if ( v15 > 0 )
      v11 = (unsigned __int16)v15 | 0x80070000;
    v16 = (char *)pv;
    if ( v11 < 0 )
    {
      if ( v11 != -2147024894 )
      {
LABEL_53:
        if ( !v8 )
        {
LABEL_59:
          CoTaskMemFree_0(v16);
          goto LABEL_66;
        }
        v24 = (LPVOID *)v10;
        do
        {
          CoTaskMemFree_0(*(LPVOID *)((char *)v24 + v16 - (_BYTE *)v10));
          if ( a5 )
            CoTaskMemFree_0(*v24);
          ++v24;
          --v9;
        }
        while ( v9 );
LABEL_58:
        v16 = (char *)pv;
        goto LABEL_59;
      }
      v11 = 0;
    }
    else
    {
      v17 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      v11 = v17;
      if ( v17 > 0 )
        v11 = (unsigned __int16)v17 | 0x80070000;
      if ( v11 >= 0 )
      {
        v18 = cSubKeys;
        if ( cSubKeys )
        {
          while ( 1 )
          {
            if ( v14 >= v18 || v14 >= v8 )
            {
LABEL_51:
              v9 = v33;
              goto LABEL_52;
            }
            pcchName = 260;
            v19 = SHEnumKeyExW(hKey, v14, pszName, &pcchName);
            v11 = v19;
            if ( v19 > 0 )
              v11 = (unsigned __int16)v19 | 0x80070000;
            if ( v11 >= 0 )
            {
              DWORD = SHRegGetDWORD(hKey, pszName, L"UiOrder", &v28);
              v21 = 0LL;
              if ( DWORD >= 0 )
              {
                v22 = v28;
                if ( v28 < v8 && !*(_QWORD *)&v16[8 * v28] )
                  break;
              }
            }
LABEL_49:
            ++v14;
            if ( v11 < 0 )
              goto LABEL_51;
            v18 = cSubKeys;
          }
          if ( a5 )
          {
            v11 = SHRegAllocData(hKey, pszName, (const WCHAR *)L"PackageFullName", 2u, (void **)v10 + v28);
            if ( v11 < 0 )
              goto LABEL_46;
            v22 = v28;
          }
          if ( a3 )
          {
            v11 = SHRegAllocData(hKey, pszName, (const WCHAR *)L"ParentAppId", 2u, (void **)&v16[8 * v22]);
            if ( v11 >= 0 )
              goto LABEL_46;
            v22 = v28;
          }
          v23 = -1LL;
          do
            ++v23;
          while ( pszName[v23] );
          v11 = _AllocStringWorker<CTCoAllocPolicy>(
                  &v16[8 * v22],
                  v21,
                  (const unsigned __int16 *)pszName,
                  v23,
                  (__int64)phkResult,
                  (void **)&v16[8 * v22]);
LABEL_46:
          if ( v11 == -2147024894 )
          {
            CoTaskMemFree_0(*(LPVOID *)&v16[8 * v28]);
            v11 = 0;
            *(_QWORD *)&v16[8 * v28] = 0LL;
            if ( a5 )
            {
              CoTaskMemFree_0(*((LPVOID *)v10 + v28));
              *((_QWORD *)v10 + v28) = 0LL;
            }
          }
          goto LABEL_49;
        }
      }
LABEL_52:
      RegCloseKey(hKey);
      if ( v11 < 0 )
        goto LABEL_53;
    }
    *v35 = v16;
    *v36 = v8;
    if ( a5 )
      *a5 = v10;
    v16 = 0LL;
    v10 = 0LL;
    goto LABEL_59;
  }
  *a5 = 0LL;
  if ( is_mul_ok(v8, 8uLL) )
  {
    v11 = CTCoAllocPolicy::Alloc(a6, 1, 8LL * v8, &pv);
    if ( v11 >= 0 )
    {
      v10 = pv;
      goto LABEL_12;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v11;
}
