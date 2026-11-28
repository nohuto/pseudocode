/*
 * XREFs of ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802A1044
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802A15EC (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063110 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x1802A2440 (-InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SI.c)
 *     ?CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180413738 (-CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180413850 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x1804138B8 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YAIXZ @ 0x180413E14 (-GetNCBAvailableEntries@@YAIXZ.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180413EB4 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18041410C (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180414D34 (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_InitializeContentionAppList(
        CLockScreenApplicationFlyout *this,
        struct CSimpleAppList *a2,
        struct DirectUI::Element *a3)
{
  int v5; // ebx
  int Instance; // edi
  char v7; // si
  unsigned int NCBAvailableEntries; // eax
  unsigned int v9; // r14d
  struct REGISTERED_NCB_ENTRY *v10; // r15
  unsigned int i; // esi
  unsigned int v12; // r15d
  unsigned int v13; // r14d
  LPCWCH v14; // r8
  _QWORD *v15; // rsi
  __int64 v16; // rdx
  _QWORD *v17; // rdx
  struct IBackgroundTaskCapability *ppv; // [rsp+40h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-20h] BYREF
  struct ILockScreenApplicationManager *v21; // [rsp+50h] [rbp-18h] BYREF
  LPCWCH v22; // [rsp+58h] [rbp-10h]
  void *v23; // [rsp+B0h] [rbp+48h] BYREF
  struct CSimpleAppList *v24; // [rsp+B8h] [rbp+50h]
  struct DirectUI::Element *v25; // [rsp+C0h] [rbp+58h]
  struct REGISTERED_NCB_ENTRY *v26; // [rsp+C8h] [rbp+60h] BYREF

  v25 = a3;
  v24 = a2;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x28D8u, (LPWSTR)this + 45, 260) - 1) > 0x103 )
    return (unsigned int)-2147024774;
  v5 = 0;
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
                 (LPVOID *)&v21);
    if ( Instance < 0 )
      goto LABEL_39;
    if ( IsAppNCBCapable(ppv, *((const unsigned __int16 **)this + 10))
      && !CanAppFallbackWithoutNCB(ppv, *((const unsigned __int16 **)this + 10)) )
    {
      v7 = 1;
      Instance = GetPackageFullNameFromAppId(*((PCWSTR *)this + 10), (unsigned __int16 **)&lpString1);
      if ( Instance < 0 )
        goto LABEL_38;
      v26 = 0LL;
      LODWORD(v23) = 0;
      Instance = GetRegisteredNCBEntries(ppv, v21, 0LL, &v26, (unsigned int *)&v23);
      if ( Instance >= 0 )
      {
        v7 = 0;
        NCBAvailableEntries = GetNCBAvailableEntries();
        v9 = (unsigned int)v23;
        if ( (_DWORD)v23 != NCBAvailableEntries )
          goto LABEL_15;
        v10 = v26;
        for ( i = 0; i < v9; ++i )
        {
          if ( CompareStringOrdinal(lpString1, -1, *((LPCWCH *)v10 + 5 * i), -1, 1) == 2 )
          {
            v7 = 0;
            goto LABEL_15;
          }
        }
        Instance = CSimpleAppList::InitializeElement(v24, a3, &v26, v9, *((_BYTE *)this + 88) != 0);
        v7 = 1;
LABEL_15:
        FreeRegisteredNCBEntries(&v26, v9);
      }
      CoTaskMemFree((LPVOID)lpString1);
      if ( Instance < 0 || v7 )
        goto LABEL_38;
    }
    Instance = (*(__int64 (__fastcall **)(struct ILockScreenApplicationManager *, _QWORD, _QWORD, _QWORD, LPCWCH *, _QWORD, void **))(*(_QWORD *)v21 + 24LL))(
                 v21,
                 *((unsigned int *)this + 153),
                 0LL,
                 0LL,
                 &lpString1,
                 0LL,
                 &v23);
    if ( Instance < 0 )
      goto LABEL_38;
    v26 = 0LL;
    if ( !is_mul_ok((unsigned int)v23, 0x28uLL) )
    {
      Instance = -2147024362;
      goto LABEL_37;
    }
    Instance = CTCoAllocPolicy::Alloc((void *)(unsigned int)v23, 1, 40LL * (unsigned int)v23, (void **)&v26);
    if ( Instance < 0 )
      goto LABEL_37;
    v12 = 0;
    v13 = 0;
    while ( 1 )
    {
      if ( v13 >= (unsigned int)v23 )
      {
        LOBYTE(v5) = *((_BYTE *)this + 88) != 0;
        Instance = CSimpleAppList::InitializeElement(v24, v25, &v26, v12, v5);
LABEL_35:
        FreeRegisteredNCBEntries(&v26, (unsigned int)v23);
LABEL_37:
        FreeRegisteredAppsList((unsigned __int16 ***)&lpString1, (unsigned int)v23);
LABEL_38:
        (*(void (__fastcall **)(struct ILockScreenApplicationManager *))(*(_QWORD *)v21 + 16LL))(v21);
LABEL_39:
        (*(void (__fastcall **)(struct IBackgroundTaskCapability *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)Instance;
      }
      v14 = lpString1;
      v22 = lpString1;
      if ( *(_QWORD *)&lpString1[4 * v13] )
        break;
LABEL_32:
      ++v13;
      if ( Instance < 0 )
        goto LABEL_35;
    }
    Instance = 0;
    v15 = (_QWORD *)((char *)v26 + 40 * v12);
    v16 = v15[2];
    if ( v16 == v15[4] )
    {
      Instance = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (__int64)(v15 + 1),
                   v16 + 1,
                   (void *)lpString1);
      if ( Instance < 0 )
      {
LABEL_29:
        if ( Instance >= 0 )
          *(_QWORD *)&lpString1[4 * v13] = 0LL;
        ++v12;
        goto LABEL_32;
      }
      v14 = v22;
    }
    v17 = (_QWORD *)(v15[1] + 8 * v15[2]++);
    if ( v17 )
      *v17 = *(_QWORD *)&v14[4 * v13];
    goto LABEL_29;
  }
  return (unsigned int)Instance;
}
