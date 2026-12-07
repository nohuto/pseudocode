/*
 * XREFs of ?OnApplicationViewChanged@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardCompareHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardMergeHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ
 *     ?RemoveAt@?$CTSimpleArray@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardCompareHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardMergeHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CTSimpleFixedArray_ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification_CSimpleArrayStandardCompareHelper_ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification___::FindEx_CLambdaCompareHelper__lambda_ca95877a0acb9673608c45b7c9bea6a2_____
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ApplicationViewManagerVisibilityDebouncer::OnApplicationViewChanged(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  RTL_SRWLOCK *v7; // rsi
  __int64 v8; // r12
  ULONGLONG TickCount64; // rdx
  void *v10; // r8
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // eax
  bool v17; // bl
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  unsigned __int64 v21[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h] BYREF
  ULONGLONG v24; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  struct IUnknown **v26; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+48h] BYREF

  v27 = a2;
  v7 = (RTL_SRWLOCK *)(a1 + 104);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 104));
  v21[1] = (unsigned __int64)v7;
  if ( !a3 )
  {
    v24 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v26 = (struct IUnknown **)&v27;
    v17 = (int)CTSimpleFixedArray_ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification_CSimpleArrayStandardCompareHelper_ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification___::FindEx_CLambdaCompareHelper__lambda_ca95877a0acb9673608c45b7c9bea6a2_____(
                 (_QWORD *)(a1 + 64),
                 &v26,
                 (const struct ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *)&v22,
                 v21) >= 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v22);
    if ( v17 )
    {
      v18 = v21[0];
      CTSimpleArray<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification,4294967294,CTPolicyCoTaskMem<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardCompareHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardMergeHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>>::RemoveAt(
        (_QWORD *)(a1 + 64),
        v21[0]);
      if ( !v18 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 168));
      }
      goto LABEL_12;
    }
  }
  v8 = v27;
  *(_QWORD *)&v22 = v27;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
  DWORD2(v22) = a3;
  v23 = a4;
  if ( a4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  }
  TickCount64 = GetTickCount64();
  v24 = TickCount64;
  v11 = 0;
  v12 = *(_QWORD *)(a1 + 72);
  if ( v12 == *(_QWORD *)(a1 + 88) )
  {
    v11 = CTSimpleArray<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification,4294967294,CTPolicyCoTaskMem<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardCompareHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardMergeHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>>::_EnsureCapacity(
            a1 + 64,
            v12 + 1,
            v10);
    if ( v11 < 0 )
    {
      goto LABEL_11;
    }
    TickCount64 = v24;
  }
  v13 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 72) = v13 + 1;
  v14 = *(_QWORD *)(a1 + 64) + 32 * v13;
  if ( v14 )
  {
    *(_QWORD *)v14 = 0LL;
    if ( (__int128 *)v14 != &v22 )
    {
      *(_QWORD *)v14 = v8;
      *(_QWORD *)&v22 = 0LL;
    }
    *(_DWORD *)(v14 + 8) = a3;
    *(_QWORD *)(v14 + 16) = 0LL;
    if ( (__int64 *)(v14 + 16) != &v23 )
    {
      *(_QWORD *)(v14 + 16) = a4;
      v23 = 0LL;
    }
    *(_QWORD *)(v14 + 24) = TickCount64;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v22);
  if ( v11 < 0 )
  {
    v19 = (unsigned int)v11;
    v20 = 239LL;
    goto LABEL_24;
  }
LABEL_12:
  v15 = ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications((ApplicationViewManagerVisibilityDebouncer *)(a1 - 8));
  v11 = v15;
  if ( v15 >= 0 )
  {
    goto LABEL_13;
  }
  v19 = (unsigned int)v15;
  v20 = 241LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v20,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanagervisibilitydebouncer.cpp",
    (const char *)v19);
LABEL_13:
  if ( v7 )
  {
    ReleaseSRWLockExclusive(v7);
  }
  return (unsigned int)v11;
}
