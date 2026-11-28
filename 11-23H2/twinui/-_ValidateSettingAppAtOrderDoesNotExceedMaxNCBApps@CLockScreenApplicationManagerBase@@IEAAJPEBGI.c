/*
 * XREFs of ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x1804160A4
 * Callers:
 *     ?IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x1804134A0 (-IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180415670 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18009B03D (CoTaskMemFree_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FindAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180414A10 (-_FindAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapability@@@Z @ 0x180414BBC (-_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapa.c)
 *     ?CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180416720 (-CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x1804168A0 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YAIXZ @ 0x180416DFC (-GetNCBAvailableEntries@@YAIXZ.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180416E9C (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x1804170F4 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z @ 0x1804174E4 (-GetRegisteredTypesForApp@@YA-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180417D0C (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z @ 0x180418E8C (-IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z.c)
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
  __int64 j; // rsi
  LPCWCH pszItem; // [rsp+30h] [rbp-20h] BYREF
  struct IBackgroundTaskCapability *v23; // [rsp+38h] [rbp-18h] BYREF
  struct REGISTERED_NCB_ENTRY *v24; // [rsp+40h] [rbp-10h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-8h] BYREF

  v6 = a6;
  v7 = a2;
  *a6 = 0;
  BackgroundTaskCapability = CLockScreenApplicationManagerBase::_GetBackgroundTaskCapability(a1, &v23);
  if ( BackgroundTaskCapability >= 0 )
  {
    if ( IsAppNCBCapable(v23, (const unsigned __int16 *)v7) )
    {
      v12 = v23;
      *a6 = 1;
      BackgroundTaskCapability = GetRegisteredNCBEntries(v12, a1, a5, &v24, (unsigned int *)&pszItem);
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
              if ( CompareStringOrdinal(lpString1, -1, *((LPCWCH *)v24 + 5 * i), -1, 1) == 2 )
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
                      v18 = v24;
                      while ( 1 )
                      {
                        v19 = 5 * v17;
                        if ( CompareStringOrdinal(pszItem, -1, *((LPCWCH *)v18 + 5 * v17), -1, 1) == 2 )
                          break;
                        v17 = (unsigned int)(v17 + 1);
                        if ( (unsigned int)v17 >= v14 )
                          goto LABEL_28;
                      }
                      for ( j = 0LL;
                            (unsigned __int64)(unsigned int)j < *((_QWORD *)v18 + v19 + 2);
                            j = (unsigned int)(j + 1) )
                      {
                        if ( CompareStringOrdinal(v16, -1, *(LPCWCH *)(*((_QWORD *)v18 + v19 + 1) + 8 * j), -1, 1) != 2 )
                        {
                          BackgroundTaskCapability = -2147023552;
                          break;
                        }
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
        FreeRegisteredNCBEntries(&v24, v14);
        v6 = a6;
      }
      if ( BackgroundTaskCapability == -2147023552 && CanAppFallbackWithoutNCB(v23, (const unsigned __int16 *)v7) )
      {
        *v6 = 0;
        BackgroundTaskCapability = 0;
      }
    }
    (*(void (__fastcall **)(struct IBackgroundTaskCapability *))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return (unsigned int)BackgroundTaskCapability;
}
