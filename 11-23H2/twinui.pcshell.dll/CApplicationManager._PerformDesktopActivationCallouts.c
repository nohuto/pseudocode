/*
 * XREFs of ?_PerformDesktopActivationCallouts@CApplicationManager@@AEAAXPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z
 * Callers:
 *     CDelayIAMOperations::CDelayedOperation__lambda_d2a883147a4aaef7223296bf15465975___::operator()
 * Callees:
 *     ??$FindEx@VCImmersiveMonitorFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveMonitorFinder@@AEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEA_K_K@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_GetGlobalSyncEventHandler@CApplicationManager@@AEAAJPEAPEAUISyncIAMEventHandler@@@Z
 *     ?_GetMonitorObjectArray@CApplicationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@PEAPEAUIObjectArray@@PEA_N@Z
 *     ?_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
void __fastcall CApplicationManager::_PerformDesktopActivationCallouts(
        CApplicationManager *a1,
        struct IObjectArray *a2,
        int a3)
{
  char v3; // bl
  struct IImmersiveMonitor *v4; // r12
  int v6; // r15d
  __int64 *v7; // r14
  __int64 v8; // rsi
  IMalloc *v9; // r8
  int v10; // eax
  struct ISyncIAMEventHandler **v11; // rax
  int SingleMonitorObjectArray; // eax
  __int64 *v13; // rbx
  unsigned int v14; // r12d
  __int64 v15; // rdi
  int (__fastcall *v16)(__int64, _QWORD, __int64 *); // rbx
  __int64 *AddressOf; // rax
  __int64 v18; // rdx
  char v19; // bl
  struct IUnknown *v20; // rbx
  IMalloc *v21; // r8
  int v22; // eax
  __int64 *v23; // rax
  struct IUnknown *v24; // [rsp+40h] [rbp-40h] BYREF
  struct IUnknown *v25; // [rsp+48h] [rbp-38h] BYREF
  struct IUnknown *v26; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+58h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-20h] BYREF
  __int64 v29; // [rsp+68h] [rbp-18h]
  __int64 v30; // [rsp+70h] [rbp-10h]
  __int64 v31; // [rsp+78h] [rbp-8h]
  struct IObjectArray *v32; // [rsp+C8h] [rbp+48h] BYREF
  int v33; // [rsp+D0h] [rbp+50h] BYREF
  struct ISyncIAMEventHandler *v34; // [rsp+D8h] [rbp+58h] BYREF

  v33 = a3;
  v32 = a2;
  v3 = a3;
  v4 = (struct IImmersiveMonitor *)a2;
  v6 = 0;
  LODWORD(v24) = 0;
  v7 = 0LL;
  pv = 0LL;
  v8 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( !a2 )
  {
    goto LABEL_41;
  }
  v34 = (struct ISyncIAMEventHandler *)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v34);
  v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveMonitor>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_EnsureCapacity(
          (__int64)&pv,
          1uLL,
          v9);
  v7 = (__int64 *)pv;
  v8 = v29;
  if ( v10 >= 0 )
  {
    v8 = v29 + 1;
    v29 = v8;
    v11 = (struct ISyncIAMEventHandler **)((char *)pv + 8 * v8 - 8);
    if ( v11 )
    {
      *v11 = 0LL;
      if ( v11 != &v34 )
      {
        *v11 = v4;
        v34 = 0LL;
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v34);
  if ( (v3 & 0x12) != 0 )
  {
LABEL_41:
    if ( (*(int (__fastcall **)(_QWORD, struct ISyncIAMEventHandler **))(**((_QWORD **)a1 + 70) + 32LL))(
           *((_QWORD *)a1 + 70),
           &v34) >= 0 )
    {
      LODWORD(v24) = 0;
      if ( (_DWORD)v34 )
      {
        v14 = 0;
        do
        {
          v25 = 0LL;
          v15 = *((_QWORD *)a1 + 70);
          v16 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 40LL);
          AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v25);
          if ( v16(v15, v14, AddressOf) < 0
            || (v26 = v25,
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26),
                v6 |= 1u,
                LODWORD(v24) = v6,
                v19 = 1,
                (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IImmersiveMonitor>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::FindEx<CImmersiveMonitorFinder>(
                                &pv,
                                v18,
                                &v26,
                                &v27) != -2147319765) )
          {
            v19 = 0;
          }
          if ( (v6 & 1) != 0 )
          {
            v6 &= ~1u;
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
          }
          if ( v19 )
          {
            v20 = v25;
            v24 = v25;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v24);
            if ( v8 != v31
              || (v22 = CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveMonitor>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_EnsureCapacity(
                          (__int64)&pv,
                          v8 + 1,
                          v21),
                  v8 = v29,
                  v7 = (__int64 *)pv,
                  v22 >= 0) )
            {
              v29 = ++v8;
              v23 = &v7[v8 - 1];
              if ( v23 )
              {
                *v23 = 0LL;
                if ( v23 != (__int64 *)&v24 )
                {
                  *v23 = (__int64)v20;
                  v24 = 0LL;
                }
              }
            }
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v24);
          }
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v25);
          ++v14;
        }
        while ( v14 < (unsigned int)v34 );
        v4 = (struct IImmersiveMonitor *)v32;
        v3 = v33;
      }
    }
  }
  if ( (v3 & 1) != 0 )
  {
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v34);
    if ( (int)CApplicationManager::_GetGlobalSyncEventHandler(a1, &v34) >= 0 )
    {
      v32 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v32);
      if ( v4 )
      {
        SingleMonitorObjectArray = CApplicationManager::_GetSingleMonitorObjectArray(a1, v4, &v32);
      }
      else
      {
        SingleMonitorObjectArray = CApplicationManager::_GetMonitorObjectArray(a1, &pv, &v32, &v33);
      }
      if ( SingleMonitorObjectArray >= 0 )
      {
        AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        (*(void (__fastcall **)(struct ISyncIAMEventHandler *, struct IObjectArray *, unsigned __int64, _QWORD, int, int, int))(*(_QWORD *)v34 + 24LL))(
          v34,
          v32,
          ((unsigned __int64)a1 + 248) & -(__int64)(a1 != 0LL),
          0LL,
          1,
          (v3 & 8) != 0 ? 4 : 1,
          0xFFFF);
        ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v32);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v34);
  }
  if ( v7 )
  {
    if ( v8 )
    {
      v13 = v7;
      do
      {
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v13++);
        --v8;
      }
      while ( v8 );
    }
    CoTaskMemFree(v7);
  }
}
