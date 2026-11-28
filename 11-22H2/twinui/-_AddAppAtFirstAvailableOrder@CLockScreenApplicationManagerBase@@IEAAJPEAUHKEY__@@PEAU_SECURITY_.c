/*
 * XREFs of ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x1804142A8
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180415A50 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003B5E4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180069A90 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18009B18D (CoTaskMemFree_0.c)
 *     WPP_SF_dd @ 0x18022F1D0 (WPP_SF_dd_ea_18022F1D0.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x18041458C (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180415770 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     WPP_SF_SSd @ 0x180416954 (WPP_SF_SSd.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_AddAppAtFirstAvailableOrder(
        __int64 a1,
        HKEY a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v8; // r14
  unsigned int v10; // edi
  int v11; // ebx
  LSTATUS v12; // eax
  _BYTE *v13; // r15
  signed int j; // r14d
  LSTATUS v15; // eax
  __int64 v16; // rcx
  PVOID *v17; // rcx
  __int64 i; // rdx
  const wchar_t *v19; // rax
  LPDWORD lpcSubKeys; // [rsp+20h] [rbp-E0h]
  int lpcValues; // [rsp+38h] [rbp-C8h]
  unsigned int v23; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcchName[2]; // [rsp+68h] [rbp-98h] BYREF
  DWORD cSubKeys; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h]
  __int64 v27; // [rsp+80h] [rbp-80h]
  WCHAR pszName[264]; // [rsp+90h] [rbp-70h] BYREF

  v8 = a3;
  v26 = a3;
  v27 = a6;
  if ( a4 == 1 )
  {
    v10 = 1;
  }
  else if ( a4 == 2 )
  {
    v10 = 7;
  }
  else
  {
    v10 = a4 == 16;
  }
  *(_QWORD *)pcchName = 0LL;
  if ( !is_mul_ok(v10, 1uLL) )
    return (unsigned int)-2147024362;
  v11 = CTCoAllocPolicy::Alloc((void *)v10, 1, v10, (void **)pcchName);
  if ( v11 >= 0 )
  {
    v12 = RegQueryInfoKeyW(a2, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v11 = v12;
    if ( v12 > 0 )
      v11 = (unsigned __int16)v12 | 0x80070000;
    v13 = *(_BYTE **)pcchName;
    if ( v11 < 0 )
    {
LABEL_32:
      v17 = (PVOID *)WPP_GLOBAL_Control;
    }
    else
    {
      if ( !cSubKeys )
      {
LABEL_26:
        for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
        {
          if ( !v13[i] )
          {
            LOBYTE(lpcValues) = a7;
            v11 = CLockScreenApplicationManagerBase::_AddAppAtOrder(
                    (unsigned int)i,
                    a2,
                    v8,
                    a4,
                    a5,
                    v27,
                    i,
                    lpcValues,
                    0LL);
            goto LABEL_42;
          }
        }
        goto LABEL_42;
      }
      for ( j = cSubKeys - 1; ; --j )
      {
        if ( j < 0 )
        {
          v8 = v26;
          goto LABEL_26;
        }
        pcchName[0] = 260;
        v15 = SHEnumKeyExW(a2, j, pszName, pcchName);
        v11 = v15;
        if ( v15 > 0 )
          v11 = (unsigned __int16)v15 | 0x80070000;
        if ( v11 < 0 )
          break;
        if ( SHRegGetDWORD(a2, pszName, L"UiOrder", &v23) < 0 || v23 >= v10 )
          CLockScreenApplicationManagerBase::_RemoveAppByAppId(v16, a2, a4, pszName, 0LL);
        else
          v13[v23] = 1;
      }
      v17 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_42;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        LODWORD(lpcSubKeys) = v11;
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Au,
          &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
          j,
          lpcSubKeys);
        goto LABEL_32;
      }
    }
    if ( v17 != &WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 2) != 0 )
    {
      if ( a4 == 1 )
      {
        v19 = (const wchar_t *)L"Tile";
      }
      else if ( a4 == 2 )
      {
        v19 = L"Badge";
      }
      else
      {
        v19 = L"Alarm";
        if ( a4 != 16 )
          v19 = (const wchar_t *)L"Unknown";
      }
      WPP_SF_SSd(v17[2], 43LL, &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids, a5, v19, v11);
    }
LABEL_42:
    CoTaskMemFree_0(v13);
  }
  return (unsigned int)v11;
}
