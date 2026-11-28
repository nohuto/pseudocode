/*
 * XREFs of ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x1804130B4
 * Callers:
 *     ?IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x1804104F0 (-IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180412698 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1800A9689 (CoTaskMemFree_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FindAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180411A38 (-_FindAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapability@@@Z @ 0x180411BE4 (-_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapa.c)
 *     ?CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180413738 (-CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x1804138B8 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YAIXZ @ 0x180413E14 (-GetNCBAvailableEntries@@YAIXZ.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180413EB4 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18041410C (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z @ 0x18041450C (-GetRegisteredTypesForApp@@YA-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180414D34 (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z @ 0x180415EB4 (-IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps(
        CLockScreenApplicationManagerBase *a1,
        const WCHAR *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        _BYTE *a6)
{
  _BYTE *v6; // r14
  const WCHAR *v7; // rdi
  int BackgroundTaskCapability; // ebx
  struct IBackgroundTaskCapability *v12; // rcx
  unsigned int NCBAvailableEntries; // eax
  unsigned int v14; // r14d
  __int64 i; // rdi
  WCHAR *v16; // rdi
  __int64 v17; // rsi
  struct REGISTERED_NCB_ENTRY *v18; // r12
  __int64 v19; // r15
  __int64 v20; // rsi
  __int64 v21; // r15
  LPCWCH pszItem; // [rsp+30h] [rbp-20h] BYREF
  struct IBackgroundTaskCapability *v24; // [rsp+38h] [rbp-18h] BYREF
  struct REGISTERED_NCB_ENTRY *v25; // [rsp+40h] [rbp-10h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-8h] BYREF

  v6 = a6;
  v7 = a2;
  *a6 = 0;
  BackgroundTaskCapability = CLockScreenApplicationManagerBase::_GetBackgroundTaskCapability(a1, &v24);
  if ( BackgroundTaskCapability >= 0 )
  {
    if ( IsAppNCBCapable(v24, (const unsigned __int16 *)v7) )
    {
      v12 = v24;
      *a6 = 1;
      BackgroundTaskCapability = GetRegisteredNCBEntries(v12, a1, a5, &v25, (unsigned int *)&pszItem);
      if ( BackgroundTaskCapability >= 0 )
      {
        NCBAvailableEntries = GetNCBAvailableEntries();
        v14 = (unsigned int)pszItem;
        if ( (_DWORD)pszItem == NCBAvailableEntries )
        {
          BackgroundTaskCapability = GetPackageFullNameFromAppId(v7, (unsigned __int16 **)&lpString1);
          if ( BackgroundTaskCapability >= 0 )
          {
            for ( i = 0LL; (unsigned int)i < v14; i = (unsigned int)(i + 1) )
            {
              if ( CompareStringOrdinal(lpString1, -1, *((LPCWCH *)v25 + 5 * i), -1, 1) == 2 )
                goto LABEL_31;
            }
            if ( a3 == -1 )
            {
              BackgroundTaskCapability = -2147023552;
            }
            else
            {
              BackgroundTaskCapability = CLockScreenApplicationManagerBase::_FindAppAtOrder(
                                           (__int64 *)a1,
                                           a3,
                                           a4,
                                           (__int64)a5,
                                           (unsigned __int16 **)&pszItem);
              if ( BackgroundTaskCapability >= 0 )
              {
                v16 = (WCHAR *)pszItem;
                if ( pszItem
                  && (int)IsNCBEnabledForApplication(a5, (const unsigned __int16 *)pszItem, (int *)&pszItem) >= 0
                  && (_DWORD)pszItem
                  && a4 == (unsigned int)GetRegisteredTypesForApp(v16) )
                {
                  BackgroundTaskCapability = GetPackageFullNameFromAppId(v16, (unsigned __int16 **)&pszItem);
                  if ( BackgroundTaskCapability >= 0 )
                  {
                    v17 = 0LL;
                    if ( v14 )
                    {
                      v18 = v25;
                      while ( 1 )
                      {
                        v19 = (unsigned int)v17;
                        if ( CompareStringOrdinal(pszItem, -1, *((LPCWCH *)v18 + 5 * v17), -1, 1) == 2 )
                          break;
                        v17 = (unsigned int)(v17 + 1);
                        if ( (unsigned int)v17 >= v14 )
                          goto LABEL_28;
                      }
                      v20 = 0LL;
                      v21 = 5 * v19;
                      while ( (unsigned __int64)(unsigned int)v20 < *((_QWORD *)v18 + v21 + 2) )
                      {
                        if ( CompareStringOrdinal(v16, -1, *(LPCWCH *)(*((_QWORD *)v18 + v21 + 1) + 8 * v20), -1, 1) != 2 )
                        {
                          BackgroundTaskCapability = -2147023552;
                          break;
                        }
                        v20 = (unsigned int)(v20 + 1);
                      }
                    }
LABEL_28:
                    CoTaskMemFree_0((LPVOID)pszItem);
                  }
                }
                else
                {
                  BackgroundTaskCapability = -2147023552;
                }
                CoTaskMemFree_0(v16);
              }
            }
LABEL_31:
            CoTaskMemFree_0((LPVOID)lpString1);
            v7 = a2;
          }
        }
        FreeRegisteredNCBEntries(&v25, v14);
        v6 = a6;
      }
      if ( BackgroundTaskCapability == -2147023552 && CanAppFallbackWithoutNCB(v24, (const unsigned __int16 *)v7) )
      {
        *v6 = 0;
        BackgroundTaskCapability = 0;
      }
    }
    (*(void (__fastcall **)(struct IBackgroundTaskCapability *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return (unsigned int)BackgroundTaskCapability;
}
