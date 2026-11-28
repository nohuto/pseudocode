/*
 * XREFs of ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180417608
 * Callers:
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x1804174D4 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18009B18D (CoTaskMemFree_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180100480 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180416C18 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18041727C (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1804180EC (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1804192CC (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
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
  __int64 v7; // rdi
  struct IBackgroundTaskCapability *v8; // r15
  unsigned int v9; // r14d
  int PackageFullNameFromAppId; // ebx
  __int64 v11; // r12
  const unsigned __int16 *v12; // rdx
  WCHAR *v13; // r13
  __int64 v14; // r14
  __int64 i; // rdi
  unsigned int *v16; // r8
  __int64 v17; // r15
  __int64 v18; // rcx
  __int64 v19; // r14
  _QWORD *v20; // rdi
  unsigned __int64 v21; // r8
  __int64 v22; // rdx
  unsigned __int16 **v23; // r14
  _QWORD *v24; // rdx
  __int64 v25; // rdx
  _QWORD *v26; // rdi
  unsigned __int16 **v27; // r14
  unsigned int v28; // eax
  __int64 v29; // rdx
  _QWORD *v30; // rdx
  unsigned int v32; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int16 **v33; // [rsp+48h] [rbp-20h] BYREF
  LPCWCH lpString2; // [rsp+50h] [rbp-18h] BYREF
  int v37; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v38; // [rsp+C8h] [rbp+60h]

  v38 = a4;
  v7 = a4;
  v8 = a2;
  v9 = a1;
  PackageFullNameFromAppId = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, unsigned __int16 ***, _QWORD, unsigned int *))(*(_QWORD *)a3 + 24LL))(
                               a3,
                               a1,
                               a4,
                               0LL,
                               &v33,
                               0LL,
                               &v32);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v11 = 0LL;
    do
    {
      if ( (unsigned int)v11 >= v32 )
        break;
      v12 = v33[v11];
      if ( v12 )
      {
        if ( IsAppNCBCapable(v8, v12) )
        {
          v37 = 1;
          if ( (int)IsNCBEnabledForType(v7, v33[v11], v9, &v37) >= 0 )
          {
            if ( v37 )
            {
              PackageFullNameFromAppId = GetPackageFullNameFromAppId((PCWSTR)v33[v11], (unsigned __int16 **)&lpString2);
              if ( PackageFullNameFromAppId >= 0 )
              {
                v13 = (WCHAR *)lpString2;
                v14 = a6;
                for ( i = 0LL; ; i = (unsigned int)(i + 1) )
                {
                  v16 = a7;
                  if ( (unsigned int)i >= *a7 || *a7 > a5 )
                  {
                    v25 = *a7;
                    if ( (unsigned int)v25 >= a5 )
                    {
                      PackageFullNameFromAppId = -2147418113;
                    }
                    else
                    {
                      PackageFullNameFromAppId = 0;
                      *(_QWORD *)(v14 + 40 * v25) = v13;
                      v26 = (_QWORD *)(v14 + 40 * v25);
                      v27 = v33;
                      v28 = v25 + 1;
                      v29 = v26[2];
                      v13 = 0LL;
                      *v16 = v28;
                      lpString2 = 0LL;
                      if ( v29 != v26[4]
                        || (PackageFullNameFromAppId = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                         (__int64)(v26 + 1),
                                                         v29 + 1,
                                                         v16),
                            PackageFullNameFromAppId >= 0) )
                      {
                        v30 = (_QWORD *)(v26[1] + 8 * v26[2]++);
                        if ( v30 )
                          *v30 = v27[v11];
                      }
                      if ( PackageFullNameFromAppId >= 0 )
                        v33[v11] = 0LL;
                    }
                    goto LABEL_32;
                  }
                  v17 = 5 * i;
                  if ( CompareStringOrdinal(*(LPCWCH *)(v14 + 40 * i), -1, v13, -1, 1) == 2 )
                    break;
                }
                v18 = a6;
                v19 = 0LL;
                v20 = (_QWORD *)(a6 + 8 + 40 * i);
                while ( 1 )
                {
                  v21 = (unsigned int)v19;
                  if ( (unsigned __int64)(unsigned int)v19 >= *(_QWORD *)(v18 + 8 * v17 + 16) )
                    break;
                  v20 = (_QWORD *)(v18 + 8 * (v17 + 1));
                  if ( CompareStringOrdinal((LPCWCH)v33[v11], -1, *(LPCWCH *)(*v20 + 8 * v19), -1, 1) == 2 )
                    goto LABEL_32;
                  v18 = a6;
                  v19 = (unsigned int)(v19 + 1);
                }
                v22 = v20[1];
                PackageFullNameFromAppId = 0;
                v23 = v33;
                if ( v22 != v20[3]
                  || (PackageFullNameFromAppId = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                   (__int64)v20,
                                                   v22 + 1,
                                                   (void *)v21),
                      PackageFullNameFromAppId >= 0) )
                {
                  v24 = (_QWORD *)(*v20 + 8 * v20[1]++);
                  if ( v24 )
                    *v24 = v23[v11];
                }
                if ( PackageFullNameFromAppId >= 0 )
                  v33[v11] = 0LL;
LABEL_32:
                CoTaskMemFree_0(v13);
                v7 = v38;
                v9 = a1;
                v8 = a2;
              }
            }
          }
        }
      }
      v11 = (unsigned int)(v11 + 1);
    }
    while ( PackageFullNameFromAppId >= 0 );
    FreeRegisteredAppsList((LPVOID **)&v33, v32);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
