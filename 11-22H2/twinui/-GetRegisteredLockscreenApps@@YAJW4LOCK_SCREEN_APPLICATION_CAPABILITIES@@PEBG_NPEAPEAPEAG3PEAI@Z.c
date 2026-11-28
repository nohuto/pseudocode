/*
 * XREFs of ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x180418E10
 * Callers:
 *     ?GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGHPEAPEAPEAG2PEAI@Z @ 0x180413670 (-GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003B5E4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003C050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180069A90 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18009B18D (CoTaskMemFree_0.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180163B30 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180419448 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall GetRegisteredLockscreenApps(
        unsigned int a1,
        __int64 a2,
        char a3,
        _QWORD *a4,
        HKEY *a5,
        unsigned int *a6)
{
  unsigned int v8; // r14d
  HKEY v9; // r15
  int v10; // eax
  int v11; // ebx
  void *v12; // rcx
  const wchar_t *v13; // rax
  LSTATUS v14; // eax
  void *v15; // rsi
  LSTATUS v16; // eax
  DWORD i; // edi
  LSTATUS v18; // eax
  __int64 v19; // rax
  unsigned __int64 v20; // r9
  __int64 v21; // r12
  LPVOID *v22; // rdi
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  unsigned int v26; // [rsp+64h] [rbp-9Ch] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD pcchName[2]; // [rsp+70h] [rbp-90h] BYREF
  DWORD cSubKeys; // [rsp+78h] [rbp-88h] BYREF
  HLOCAL hMem; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v31; // [rsp+88h] [rbp-78h]
  unsigned int *v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  WCHAR pszName[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  *a4 = 0LL;
  v31 = a4;
  *a6 = 0;
  v32 = a6;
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
  v9 = 0LL;
  v33 = v8;
  hKey = 0LL;
  if ( !a5
    || ((*a5 = 0LL, !is_mul_ok(v8, 8uLL))
      ? (v11 = -2147024362)
      : (v10 = CTCoAllocPolicy::Alloc(a6, 1, 8LL * v8, (void **)&hKey), v9 = hKey, v11 = v10),
        v11 >= 0) )
  {
    v11 = ValidateParams(a1, a2, &hMem);
    if ( v11 < 0 )
    {
LABEL_67:
      CoTaskMemFree_0(v9);
      return (unsigned int)v11;
    }
    *(_QWORD *)pcchName = 0LL;
    if ( !is_mul_ok(v8, 8uLL) )
    {
      v11 = -2147024362;
      goto LABEL_66;
    }
    v11 = CTCoAllocPolicy::Alloc(v12, 1, 8LL * v8, (void **)pcchName);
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
    v11 = StringCchPrintfW((unsigned __int16 *)SubKey, 260LL, L"%s\\%s", hMem, v13);
    if ( v11 < 0 )
    {
      v15 = *(void **)pcchName;
LABEL_64:
      CoTaskMemFree_0(v15);
      goto LABEL_66;
    }
    v14 = RegOpenKeyExW(HKEY_USERS, SubKey, 0, 0x20019u, &hKey);
    v11 = v14;
    if ( v14 > 0 )
      v11 = (unsigned __int16)v14 | 0x80070000;
    v15 = *(void **)pcchName;
    if ( v11 < 0 )
    {
      if ( v11 != -2147024894 )
      {
LABEL_52:
        if ( v8 )
        {
          v21 = v33;
          v22 = (LPVOID *)v9;
          do
          {
            CoTaskMemFree_0(*(LPVOID *)((char *)v22 + (_BYTE *)v15 - (_BYTE *)v9));
            if ( a5 )
              CoTaskMemFree_0(*v22);
            ++v22;
            --v21;
          }
          while ( v21 );
        }
        goto LABEL_64;
      }
      v11 = 0;
    }
    else
    {
      v16 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      v11 = v16;
      if ( v16 > 0 )
        v11 = (unsigned __int16)v16 | 0x80070000;
      if ( v11 >= 0 && cSubKeys )
      {
        for ( i = 0; ; ++i )
        {
          while ( 1 )
          {
            if ( i >= cSubKeys || i >= v8 )
              goto LABEL_51;
            pcchName[0] = 260;
            v18 = SHEnumKeyExW(hKey, i, pszName, pcchName);
            v11 = v18;
            if ( v18 > 0 )
              v11 = (unsigned __int16)v18 | 0x80070000;
            if ( v11 >= 0 && SHRegGetDWORD(hKey, pszName, L"UiOrder", &v26) >= 0 )
            {
              v19 = v26;
              if ( v26 < v8 && !*((_QWORD *)v15 + v26) )
                break;
            }
LABEL_50:
            ++i;
            if ( v11 < 0 )
              goto LABEL_51;
          }
          if ( a5 )
          {
            v11 = SHRegAllocData(hKey, pszName, (const WCHAR *)L"PackageFullName", 2u, (void **)v9 + v26);
            if ( v11 < 0 )
              goto LABEL_46;
            v19 = v26;
          }
          if ( a3 )
          {
            v11 = SHRegAllocData(hKey, pszName, L"ParentAppId", 2u, (void **)v15 + v19);
            if ( v11 >= 0 )
              goto LABEL_46;
            v19 = v26;
          }
          v20 = -1LL;
          do
            ++v20;
          while ( pszName[v20] );
          v11 = _AllocStringWorker<CTCoAllocPolicy>(
                  (__int64)v15 + 8 * v19,
                  0LL,
                  (const unsigned __int16 *)pszName,
                  v20,
                  (__int64)phkResult,
                  (unsigned __int16 **)v15 + v19);
LABEL_46:
          if ( v11 != -2147024894 )
            goto LABEL_50;
          CoTaskMemFree_0(*((LPVOID *)v15 + v26));
          v11 = 0;
          *((_QWORD *)v15 + v26) = 0LL;
          if ( a5 )
          {
            CoTaskMemFree_0(*((LPVOID *)v9 + v26));
            *((_QWORD *)v9 + v26) = 0LL;
          }
        }
      }
LABEL_51:
      RegCloseKey(hKey);
      if ( v11 < 0 )
        goto LABEL_52;
    }
    *v31 = v15;
    *v32 = v8;
    if ( a5 )
      *a5 = v9;
    v15 = 0LL;
    v9 = 0LL;
    goto LABEL_64;
  }
  return (unsigned int)v11;
}
