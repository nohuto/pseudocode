/*
 * XREFs of ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180414240
 * Callers:
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18041410C (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1800A9689 (CoTaskMemFree_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180413850 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180413EB4 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180414D34 (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180415F14 (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
 */

__int64 __fastcall GetRegisteredNCBEntriesForType(
        unsigned int a1,
        struct IBackgroundTaskCapability *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        unsigned int *a7)
{
  __int64 v7; // r14
  struct IBackgroundTaskCapability *v8; // r12
  unsigned int v9; // r15d
  int PackageFullNameFromAppId; // ebx
  __int64 v11; // rdi
  __int64 v12; // r13
  const unsigned __int16 *v13; // rdx
  char v14; // r14
  __int64 v15; // r15
  unsigned int *v16; // r8
  __int64 i; // rdi
  unsigned __int64 v18; // r8
  _QWORD *v19; // rdi
  __int64 v20; // rdx
  unsigned __int16 **v21; // r12
  _QWORD *v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // eax
  __int64 v26; // rdx
  LPCWCH v27; // rax
  _QWORD *v28; // rdi
  __int64 v29; // rdx
  unsigned __int16 **v30; // r14
  _QWORD *v31; // rdx
  unsigned int v33; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int16 **v34; // [rsp+48h] [rbp-20h] BYREF
  LPCWCH lpString2; // [rsp+50h] [rbp-18h] BYREF
  int v38; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v39; // [rsp+C8h] [rbp+60h]

  v39 = a4;
  v7 = a4;
  v8 = a2;
  v9 = a1;
  PackageFullNameFromAppId = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(*(_QWORD *)a3 + 24LL))(
                               a3,
                               a1,
                               a4,
                               0LL,
                               &v34,
                               0LL,
                               &v33);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v11 = a6;
    v12 = 0LL;
    do
    {
      if ( (unsigned int)v12 >= v33 )
        break;
      v13 = v34[v12];
      if ( v13 )
      {
        if ( IsAppNCBCapable(v8, v13) )
        {
          v38 = 1;
          if ( (int)IsNCBEnabledForType(v7, v34[v12], v9, &v38) >= 0 )
          {
            if ( v38 )
            {
              PackageFullNameFromAppId = GetPackageFullNameFromAppId((PCWSTR)v34[v12], (unsigned __int16 **)&lpString2);
              if ( PackageFullNameFromAppId >= 0 )
              {
                v14 = 0;
                v15 = 0LL;
                while ( 1 )
                {
                  v16 = a7;
                  if ( (unsigned int)v15 >= *a7 )
                    break;
                  if ( *a7 > a5 )
                    goto LABEL_26;
                  if ( CompareStringOrdinal(*(LPCWCH *)(v11 + 40 * v15), -1, lpString2, -1, 1) == 2 )
                  {
                    v14 = 1;
                    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
                    {
                      v18 = (unsigned int)i;
                      if ( (unsigned __int64)(unsigned int)i >= *(_QWORD *)(a6 + 40 * v15 + 16) )
                        break;
                      if ( CompareStringOrdinal(
                             (LPCWCH)v34[v12],
                             -1,
                             *(LPCWCH *)(*(_QWORD *)(a6 + 40 * v15 + 8) + 8 * i),
                             -1,
                             1) == 2 )
                      {
                        v11 = a6;
                        goto LABEL_36;
                      }
                    }
                    v19 = (_QWORD *)(a6 + 40 * v15);
                    PackageFullNameFromAppId = 0;
                    v20 = v19[2];
                    v21 = v34;
                    if ( v20 != v19[4]
                      || (PackageFullNameFromAppId = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                       (__int64)(v19 + 1),
                                                       v20 + 1,
                                                       (void *)v18),
                          PackageFullNameFromAppId >= 0) )
                    {
                      v22 = (_QWORD *)(v19[1] + 8 * v19[2]++);
                      if ( v22 )
                        *v22 = v21[v12];
                    }
                    v11 = a6;
                    if ( PackageFullNameFromAppId >= 0 )
                      goto LABEL_22;
                  }
                  else
                  {
                    v14 = 0;
                  }
                  v15 = (unsigned int)(v15 + 1);
                  if ( v14 )
                  {
                    v16 = a7;
LABEL_26:
                    if ( v14 )
                      goto LABEL_36;
                    break;
                  }
                }
                v23 = *v16;
                if ( (unsigned int)v23 >= a5 )
                {
                  PackageFullNameFromAppId = -2147418113;
                }
                else
                {
                  v24 = 5 * v23;
                  PackageFullNameFromAppId = 0;
                  v25 = v23 + 1;
                  v26 = a6;
                  *v16 = v25;
                  v27 = lpString2;
                  lpString2 = 0LL;
                  *(_QWORD *)(v26 + 8 * v24) = v27;
                  v28 = (_QWORD *)(v26 + 8 * v24);
                  v29 = v28[2];
                  v30 = v34;
                  if ( v29 != v28[4]
                    || (PackageFullNameFromAppId = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                     (__int64)(v28 + 1),
                                                     v29 + 1,
                                                     v16),
                        PackageFullNameFromAppId >= 0) )
                  {
                    v31 = (_QWORD *)(v28[1] + 8 * v28[2]++);
                    if ( v31 )
                      *v31 = v30[v12];
                  }
                  v11 = a6;
                  if ( PackageFullNameFromAppId >= 0 )
LABEL_22:
                    v34[v12] = 0LL;
                }
LABEL_36:
                CoTaskMemFree_0((LPVOID)lpString2);
                v7 = v39;
                v9 = a1;
                v8 = a2;
              }
            }
          }
        }
      }
      v12 = (unsigned int)(v12 + 1);
    }
    while ( PackageFullNameFromAppId >= 0 );
    FreeRegisteredAppsList((LPVOID **)&v34, v33);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
