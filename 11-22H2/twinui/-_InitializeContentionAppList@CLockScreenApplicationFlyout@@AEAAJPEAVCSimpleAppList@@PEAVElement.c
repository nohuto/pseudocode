/*
 * XREFs of ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802BB254
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802BB7FC (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180069A90 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180100480 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x1802BC650 (-InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SI.c)
 *     ?CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180416B00 (-CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180416C18 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x180416C80 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YAIXZ @ 0x1804171DC (-GetNCBAvailableEntries@@YAIXZ.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18041727C (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x1804174D4 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1804180EC (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_InitializeContentionAppList(
        CLockScreenApplicationFlyout *this,
        struct CSimpleAppList *a2,
        struct DirectUI::Element *a3)
{
  int v4; // ebx
  int Instance; // edi
  char v6; // si
  unsigned int NCBAvailableEntries; // eax
  unsigned int v8; // r14d
  struct REGISTERED_NCB_ENTRY *v9; // r12
  unsigned int i; // r15d
  unsigned int v11; // r15d
  unsigned int v12; // r14d
  LPCWCH v13; // r8
  _QWORD *v14; // rsi
  __int64 v15; // rdx
  _QWORD *v16; // rdx
  struct IBackgroundTaskCapability *ppv; // [rsp+40h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-20h] BYREF
  struct ILockScreenApplicationManager *v20; // [rsp+50h] [rbp-18h] BYREF
  LPCWCH v21; // [rsp+58h] [rbp-10h]
  void *v22; // [rsp+B0h] [rbp+48h] BYREF
  struct CSimpleAppList *v23; // [rsp+B8h] [rbp+50h]
  struct DirectUI::Element *v24; // [rsp+C0h] [rbp+58h]
  struct REGISTERED_NCB_ENTRY *v25; // [rsp+C8h] [rbp+60h] BYREF

  v24 = a3;
  v23 = a2;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x28D8u, (LPWSTR)this + 45, 260) - 1) > 0x103 )
    return (unsigned int)-2147024774;
  v4 = 0;
  Instance = CoCreateInstance(
               &CLSID_BackgroundTaskCapability,
               0LL,
               1u,
               &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(
                 &CLSID_LockScreenApplicationManager,
                 0LL,
                 1u,
                 &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
                 (LPVOID *)&v20);
    if ( Instance < 0 )
      goto LABEL_39;
    if ( IsAppNCBCapable(ppv, *((const unsigned __int16 **)this + 10))
      && !CanAppFallbackWithoutNCB(ppv, *((const unsigned __int16 **)this + 10)) )
    {
      v6 = 1;
      Instance = GetPackageFullNameFromAppId(*((PCWSTR *)this + 10), (unsigned __int16 **)&lpString1);
      if ( Instance < 0 )
        goto LABEL_38;
      v25 = 0LL;
      LODWORD(v22) = 0;
      Instance = GetRegisteredNCBEntries(ppv, v20, 0LL, &v25, (unsigned int *)&v22);
      if ( Instance >= 0 )
      {
        v6 = 0;
        NCBAvailableEntries = GetNCBAvailableEntries();
        v8 = (unsigned int)v22;
        if ( (_DWORD)v22 != NCBAvailableEntries )
          goto LABEL_15;
        v9 = v25;
        for ( i = 0; ; ++i )
        {
          v6 = 1;
          if ( i >= v8 )
            break;
          if ( CompareStringOrdinal(lpString1, -1, *((LPCWCH *)v9 + 5 * i), -1, 1) == 2 )
          {
            v6 = 0;
            goto LABEL_15;
          }
        }
        Instance = CSimpleAppList::InitializeElement(v23, v24, &v25, v8, *((_BYTE *)this + 88) != 0);
LABEL_15:
        FreeRegisteredNCBEntries(&v25, v8);
      }
      CoTaskMemFree((LPVOID)lpString1);
      if ( Instance < 0 || v6 )
        goto LABEL_38;
    }
    Instance = (*(__int64 (__fastcall **)(struct ILockScreenApplicationManager *, _QWORD, _QWORD, _QWORD, LPCWCH *, _QWORD, void **))(*(_QWORD *)v20 + 24LL))(
                 v20,
                 *((unsigned int *)this + 153),
                 0LL,
                 0LL,
                 &lpString1,
                 0LL,
                 &v22);
    if ( Instance < 0 )
      goto LABEL_38;
    v25 = 0LL;
    if ( !is_mul_ok((unsigned int)v22, 0x28uLL) )
    {
      Instance = -2147024362;
      goto LABEL_37;
    }
    Instance = CTCoAllocPolicy::Alloc((void *)(unsigned int)v22, 1, 40LL * (unsigned int)v22, (void **)&v25);
    if ( Instance < 0 )
      goto LABEL_37;
    v11 = 0;
    v12 = 0;
    while ( 1 )
    {
      if ( v12 >= (unsigned int)v22 )
      {
        LOBYTE(v4) = *((_BYTE *)this + 88) != 0;
        Instance = CSimpleAppList::InitializeElement(v23, v24, &v25, v11, v4);
LABEL_35:
        FreeRegisteredNCBEntries(&v25, (unsigned int)v22);
LABEL_37:
        FreeRegisteredAppsList((unsigned __int16 ***)&lpString1, (unsigned int)v22);
LABEL_38:
        (*(void (__fastcall **)(struct ILockScreenApplicationManager *))(*(_QWORD *)v20 + 16LL))(v20);
LABEL_39:
        (*(void (__fastcall **)(struct IBackgroundTaskCapability *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)Instance;
      }
      v13 = lpString1;
      v21 = lpString1;
      if ( *(_QWORD *)&lpString1[4 * v12] )
        break;
LABEL_32:
      ++v12;
      if ( Instance < 0 )
        goto LABEL_35;
    }
    Instance = 0;
    v14 = (_QWORD *)((char *)v25 + 40 * v11);
    v15 = v14[2];
    if ( v15 == v14[4] )
    {
      Instance = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (__int64)(v14 + 1),
                   v15 + 1,
                   (void *)lpString1);
      if ( Instance < 0 )
      {
LABEL_29:
        if ( Instance >= 0 )
          *(_QWORD *)&lpString1[4 * v12] = 0LL;
        ++v11;
        goto LABEL_32;
      }
      v13 = v21;
    }
    v16 = (_QWORD *)(v14[1] + 8 * v14[2]++);
    if ( v16 )
      *v16 = *(_QWORD *)&v13[4 * v12];
    goto LABEL_29;
  }
  return (unsigned int)Instance;
}
