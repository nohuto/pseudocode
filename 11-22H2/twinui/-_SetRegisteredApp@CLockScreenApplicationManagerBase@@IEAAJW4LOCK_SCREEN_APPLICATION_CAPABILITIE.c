/*
 * XREFs of ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180415A50
 * Callers:
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x180413BA0 (-RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 *     ?SetRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1IH@Z @ 0x180413E40 (-SetRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAUIPropertyStore@@IH@Z @ 0x180413E80 (-SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLIC.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180415A50 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003C050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18009B18D (CoTaskMemFree_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x18022F1D0 (WPP_SF_dd_ea_18022F1D0.c)
 *     WPP_SF_Sd @ 0x1802BA8C8 (WPP_SF_Sd.c)
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x1804142A8 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x18041458C (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x180414890 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 *     ?_GetRegkeySD@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAPEAX@Z @ 0x1804152AC (-_GetRegkeySD@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAPEAX@Z.c)
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180415448 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180415770 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPEAPEAG2@Z @ 0x180415914 (-_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180415A50 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180416484 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     WPP_SF_SdSd @ 0x180416A24 (WPP_SF_SdSd.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x180417350 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     ?IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@@Z @ 0x18041817C (-IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenAppl.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180419448 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_SetRegisteredApp(
        CLockScreenApplicationManagerBase *a1,
        unsigned int a2,
        __int64 a3,
        const WCHAR *a4,
        struct IPropertyStore *a5,
        unsigned int a6,
        char a7,
        char a8)
{
  int ParentAppId; // ebx
  int IsAppLockScreenCapable; // eax
  unsigned __int16 *v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // eax
  const wchar_t *v17; // rax
  CLockScreenApplicationManagerBase *v18; // rcx
  LSTATUS v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  const WCHAR *v22; // r15
  const WCHAR *v23; // r12
  int v24; // eax
  struct IPropertyStore *v25; // r14
  bool v26; // r14
  int AvailableOrder; // eax
  _QWORD *v28; // rcx
  int v29; // edx
  void *v30; // rdi
  struct IPropertyStore *v31; // rcx
  struct IPropertyStore *v32; // rax
  DWORD dwOptions[2]; // [rsp+20h] [rbp-E0h]
  DWORD dwOptionsa[2]; // [rsp+20h] [rbp-E0h]
  REGSAM samDesired[2]; // [rsp+28h] [rbp-D8h]
  REGSAM samDesireda[2]; // [rsp+28h] [rbp-D8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-D0h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributesa; // [rsp+30h] [rbp-D0h]
  int phkResult; // [rsp+38h] [rbp-C8h]
  int phkResulta; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v42; // [rsp+50h] [rbp-B0h] BYREF
  bool v43; // [rsp+51h] [rbp-AFh] BYREF
  LPVOID v44; // [rsp+58h] [rbp-A8h] BYREF
  int v45; // [rsp+60h] [rbp-A0h] BYREF
  HLOCAL v46; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v48; // [rsp+78h] [rbp-88h] BYREF
  struct IPropertyStore *v49; // [rsp+80h] [rbp-80h]
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  CLockScreenApplicationManagerBase *v51; // [rsp+90h] [rbp-70h]
  HLOCAL hMem; // [rsp+98h] [rbp-68h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+C0h] [rbp-40h] BYREF

  v51 = a1;
  v49 = a5;
  ParentAppId = ValidateParams(a2, a3, &v46);
  if ( ParentAppId >= 0 )
  {
    ParentAppId = GetParentAppId(a4, a5, &v48);
    if ( (int)(ParentAppId + 0x80000000) >= 0 && ParentAppId != -2147023728 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
          (const wchar_t *)a4,
          ParentAppId);
      goto LABEL_90;
    }
    v45 = 1;
    v42 = 0;
    if ( !a7 )
    {
      if ( a2 == 16 )
        IsAppLockScreenCapable = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, const WCHAR *, int *))(*(_QWORD *)a1 + 104LL))(
                                   a1,
                                   a4,
                                   &v45);
      else
        IsAppLockScreenCapable = CLockScreenApplicationManagerBase::_IsAppLockScreenCapable(
                                   a1,
                                   a4,
                                   (__int64)a5,
                                   a2,
                                   (struct IBackgroundTaskCapability *)&v45);
      ParentAppId = IsAppLockScreenCapable;
      if ( IsAppLockScreenCapable < 0 )
        goto LABEL_20;
      v14 = (unsigned __int16 *)a4;
      if ( v48 )
        v14 = v48;
      ParentAppId = CLockScreenApplicationManagerBase::_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps(
                      a1,
                      v14,
                      a6,
                      a2,
                      a3,
                      &v42);
      if ( ParentAppId < 0 )
        goto LABEL_20;
      if ( a2 == 1 || a2 == 16 )
      {
        if ( (unsigned __int8)IsAvailablePositionForApp(a4, v46, v15, a1) )
        {
          ParentAppId = -2147024809;
LABEL_24:
          if ( !v45 )
            goto LABEL_32;
LABEL_25:
          if ( a2 == 1 )
          {
            v16 = 1;
          }
          else if ( a2 == 2 )
          {
            v16 = 7;
          }
          else
          {
            v16 = a2 == 16;
          }
          if ( a6 >= v16 && a6 != -1 )
          {
LABEL_32:
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            {
              dwOptions[0] = a2;
              WPP_SF_dd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xDu,
                &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
                a6,
                *(_QWORD *)dwOptions);
            }
            goto LABEL_89;
          }
          if ( a2 == 1 )
          {
            v17 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
          }
          else if ( a2 == 2 )
          {
            v17 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
          }
          else
          {
            v17 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
            if ( a2 != 16 )
              v17 = L"BadKey";
          }
          ParentAppId = StringCchPrintfW((unsigned __int16 *)SubKey, 260LL, L"%s\\%s", v46, v17);
          if ( ParentAppId < 0 )
            goto LABEL_89;
          ParentAppId = CLockScreenApplicationManagerBase::_GetRegkeySD(v18, (const unsigned __int16 *)v46, &hMem);
          if ( ParentAppId < 0 )
            goto LABEL_89;
          *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
          SecurityAttributes.lpSecurityDescriptor = hMem;
          SecurityAttributes.nLength = 24;
          v19 = RegCreateKeyExW(HKEY_USERS, SubKey, 0, 0LL, 0, 0x2001Fu, &SecurityAttributes, &hKey, 0LL);
          ParentAppId = v19;
          if ( v19 > 0 )
            ParentAppId = (unsigned __int16)v19 | 0x80070000;
          if ( ParentAppId < 0 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            {
              dwOptionsa[0] = ParentAppId;
              WPP_SF_Sd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xCu,
                &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
                (const wchar_t *)SubKey,
                *(_QWORD *)dwOptionsa);
            }
            goto LABEL_88;
          }
          pv = 0LL;
          v22 = 0LL;
          v44 = 0LL;
          v23 = 0LL;
          if ( a6 == -1 )
          {
            if ( !a7 )
            {
LABEL_51:
              if ( a2 != 2 || !v22 )
              {
LABEL_56:
                if ( ParentAppId != -2147023728 )
                {
                  if ( ParentAppId < 0 )
                  {
                    v28 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
                      goto LABEL_66;
                    v29 = 10;
LABEL_65:
                    WPP_SF_SdSd(v28[2], v29, v21, (_DWORD)a4, a6, (__int64)SubKey, ParentAppId);
                    goto LABEL_66;
                  }
LABEL_58:
                  if ( !a7 )
                  {
                    v26 = 0;
                    v43 = 0;
                    if ( a6 == -1 )
                    {
                      AvailableOrder = CLockScreenApplicationManagerBase::_AddAppAtFirstAvailableOrder(
                                         v20,
                                         hKey,
                                         (__int64)&SecurityAttributes,
                                         a2,
                                         (__int64)a4,
                                         (__int64)v48,
                                         v42);
                    }
                    else
                    {
                      AvailableOrder = CLockScreenApplicationManagerBase::_AddAppAtOrder(
                                         v20,
                                         hKey,
                                         &SecurityAttributes,
                                         a2,
                                         a4,
                                         v48,
                                         a6,
                                         v42,
                                         &v43);
                      v26 = v43;
                    }
                    ParentAppId = AvailableOrder;
                    if ( AvailableOrder < 0 )
                    {
                      v28 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
                        goto LABEL_66;
                      v29 = 11;
                      goto LABEL_65;
                    }
                    if ( !v26 )
                      v23 = a4;
                  }
                  if ( !a8 && (v23 || v22) )
                  {
                    if ( v22 && CompareStringOrdinal(v22, -1, a4, -1, 1) == 2 )
                    {
                      v31 = v49;
                      v32 = v49;
                    }
                    else
                    {
                      v31 = v49;
                      v32 = 0LL;
                    }
                    if ( v23 != a4 )
                      v31 = 0LL;
                    v30 = v44;
                    ParentAppId = CLockScreenApplicationManagerBase::_BiUpdateLockScreenDelta(
                                    (__int64)v31,
                                    (__int64)v46,
                                    v21,
                                    v23,
                                    v31,
                                    v22,
                                    v32,
                                    (unsigned __int16 *)v44);
                    goto LABEL_67;
                  }
LABEL_66:
                  v30 = v44;
LABEL_67:
                  CoTaskMemFree_0(pv);
                  CoTaskMemFree_0(v30);
                  RegCloseKey(hKey);
LABEL_88:
                  LocalFree(hMem);
LABEL_89:
                  CoTaskMemFree_0(v48);
LABEL_90:
                  LocalFree(v46);
                  return (unsigned int)ParentAppId;
                }
LABEL_57:
                ParentAppId = 0;
                goto LABEL_58;
              }
              v25 = v49;
              LOBYTE(phkResult) = 1;
              LOBYTE(lpSecurityAttributes) = 1;
              samDesired[0] = -1;
              ParentAppId = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                              v51,
                              1LL,
                              v46,
                              v22,
                              v49,
                              *(_QWORD *)samDesired,
                              lpSecurityAttributes,
                              phkResult);
              if ( ParentAppId >= 0 )
              {
                LOBYTE(phkResulta) = 1;
                LOBYTE(lpSecurityAttributesa) = 1;
                samDesireda[0] = -1;
                ParentAppId = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                                v51,
                                16LL,
                                v46,
                                v22,
                                v25,
                                *(_QWORD *)samDesireda,
                                lpSecurityAttributesa,
                                phkResulta);
              }
LABEL_55:
              if ( ParentAppId == -2147024894 )
                goto LABEL_57;
              goto LABEL_56;
            }
            v24 = CLockScreenApplicationManagerBase::_RemoveAppByAppId(v20, hKey, a2, a4, &v44);
            v22 = a4;
          }
          else
          {
            v24 = CLockScreenApplicationManagerBase::_RemoveAppByOrder(
                    v20,
                    hKey,
                    a2,
                    a6,
                    (unsigned __int16 **)&pv,
                    &v44);
            v22 = (const WCHAR *)pv;
          }
          ParentAppId = v24;
          if ( v24 < 0 )
            goto LABEL_55;
          goto LABEL_51;
        }
        ParentAppId = -2147023552;
LABEL_20:
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          dwOptions[0] = ParentAppId;
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xEu,
            &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
            (const wchar_t *)a4,
            *(_QWORD *)dwOptions);
        }
        goto LABEL_89;
      }
    }
    ParentAppId = -2147024809;
    if ( a7 )
      goto LABEL_25;
    goto LABEL_24;
  }
  return (unsigned int)ParentAppId;
}
