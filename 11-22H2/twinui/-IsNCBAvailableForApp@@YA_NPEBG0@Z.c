/*
 * XREFs of ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x180418248
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C6F80 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x18009B14B (CoCreateInstance_0.c)
 *     CoTaskMemFree_0 @ 0x18009B18D (CoTaskMemFree_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x180416C80 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YAIXZ @ 0x1804171DC (-GetNCBAvailableEntries@@YAIXZ.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18041727C (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x180417350 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x1804174D4 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1804180EC (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 */

char __fastcall IsNCBAvailableForApp(const WCHAR *a1, const unsigned __int16 *a2)
{
  const WCHAR *v2; // rbx
  char v3; // di
  struct REGISTERED_NCB_ENTRY *v4; // r14
  __int64 i; // rbx
  struct REGISTERED_NCB_ENTRY *v7; // [rsp+30h] [rbp-18h] BYREF
  struct ILockScreenApplicationManager *v8; // [rsp+38h] [rbp-10h] BYREF
  struct IBackgroundTaskCapability *ppv; // [rsp+70h] [rbp+28h] BYREF
  const unsigned __int16 *v10; // [rsp+78h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+38h] BYREF
  LPCWCH lpString1; // [rsp+88h] [rbp+40h] BYREF

  v10 = a2;
  pv = 0LL;
  v2 = a1;
  if ( (int)GetParentAppId(a1, 0LL, (unsigned __int16 **)&pv) >= 0 )
    v2 = (const WCHAR *)pv;
  v3 = 0;
  if ( CoCreateInstance_0(
         &CLSID_BackgroundTaskCapability,
         0LL,
         1u,
         &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
         (LPVOID *)&ppv) >= 0 )
  {
    if ( IsAppNCBCapable(ppv, v2)
      && CoCreateInstance_0(
           &CLSID_LockScreenApplicationManager,
           0LL,
           1u,
           &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
           (LPVOID *)&v8) >= 0 )
    {
      if ( (int)GetRegisteredNCBEntries(ppv, v8, 0LL, &v7, (unsigned int *)&v10) >= 0 )
      {
        if ( (_DWORD)v10 == (unsigned int)GetNCBAvailableEntries() )
        {
          if ( (int)GetPackageFullNameFromAppId(v2, (unsigned __int16 **)&lpString1) >= 0 )
          {
            v4 = v7;
            for ( i = 0LL; (unsigned int)i < (unsigned int)v10; i = (unsigned int)(i + 1) )
            {
              if ( CompareStringOrdinal(lpString1, -1, *((LPCWCH *)v4 + 5 * i), -1, 1) == 2 )
              {
                v3 = 1;
                break;
              }
              v3 = 0;
            }
            CoTaskMemFree_0((LPVOID)lpString1);
          }
        }
        else
        {
          v3 = 1;
        }
        FreeRegisteredNCBEntries((LPVOID **)&v7, (unsigned int)v10);
      }
      (*(void (__fastcall **)(struct ILockScreenApplicationManager *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(struct IBackgroundTaskCapability *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CoTaskMemFree_0(pv);
  return v3;
}
