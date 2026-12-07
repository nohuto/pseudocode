/*
 * XREFs of ?GetIntersectingMonitors@CClassicWindowManager@@UEAAJPEAUHWND__@@PEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FindEx@VCClassicWindowFinderByHWND@@@?$CTSimpleFixedArray@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@@@QEBAJAEBVCClassicWindowFinderByHWND@@AEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEA_K_K@Z
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_EnsureMonitorManager@CClassicWindowManager@@AEAAJXZ
 *     ?GetRootOwner@CClassicWindowManager@@AEAA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUIClassicWindow@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_d1ac2b4ea0a9923b8344f95fbdb6f4fa_::operator()
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CClassicWindowManager::GetIntersectingMonitors(__int64 a1, LPVOID *a2, LPVOID *a3)
{
  LPVOID *v3; // r12
  CClassicWindowManager *v6; // r13
  _RTL_CRITICAL_SECTION *v7; // r15
  int v8; // r14d
  __int64 **v9; // rbx
  __int64 *v10; // rcx
  void *v11; // rax
  char v12; // al
  __int64 v13; // r15
  char v14; // bl
  unsigned __int64 i; // r12
  __int64 v16; // rdi
  __int64 v17; // rbx
  char v18; // al
  __int64 v19; // rcx
  unsigned __int64 v21; // rbx
  __int64 *v22; // rax
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, LPVOID *, GUID *, GUID *, LPVOID **); // rbx
  LPVOID *v25; // rbx
  IMalloc *v26; // r8
  char *v27; // rcx
  __int64 *v28; // rdx
  __int64 v29; // [rsp+20h] [rbp-49h]
  __int64 v30; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v31; // [rsp+38h] [rbp-31h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp-29h]
  _RTL_CRITICAL_SECTION *v33; // [rsp+48h] [rbp-21h]
  int v34; // [rsp+50h] [rbp-19h]
  LPVOID pv; // [rsp+58h] [rbp-11h] BYREF
  char *v36; // [rsp+60h] [rbp-9h]
  void *v37; // [rsp+68h] [rbp-1h]
  char *v38; // [rsp+70h] [rbp+7h]
  LPVOID *v39; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v40; // [rsp+D8h] [rbp+6Fh] BYREF
  LPVOID *v41; // [rsp+E0h] [rbp+77h]
  LPVOID *p_pv; // [rsp+E8h] [rbp+7Fh] BYREF

  v41 = a3;
  v3 = a3;
  v6 = (CClassicWindowManager *)(a1 - 72);
  v7 = (_RTL_CRITICAL_SECTION *)((a1 + 64) & -(__int64)(a1 != 72));
  lpCriticalSection = v7;
  v33 = v7;
  v34 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v7, 1);
  v40 = 0LL;
  v8 = 0;
  v9 = (__int64 **)(a1 + 120);
  if ( a2 )
  {
    v40 = 0LL;
    p_pv = a2;
    v39 = 0LL;
    v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IClassicWindow>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IClassicWindow>>>::FindEx<CClassicWindowFinderByHWND>(
           (_QWORD *)(a1 + 120),
           &p_pv,
           (__int64 *)&v39,
           &v30,
           v29);
    if ( v8 >= 0 )
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))(*v9)[v30])(
             (*v9)[v30],
             &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
             &v40);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IAppLayout>::operator=(&v40, *v9);
  }
  v10 = 0LL;
  pv = 0LL;
  v11 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  if ( v8 >= 0 )
  {
    p_pv = &pv;
    CClassicWindowManager::GetRootOwner(0LL, (__int64 *)&v39, v40);
    v12 = lambda_d1ac2b4ea0a9923b8344f95fbdb6f4fa_::operator()((__int64 *)&p_pv, (__int64 *)&v39);
    v13 = (__int64)v39;
    if ( v12 && (*((unsigned __int8 (__fastcall **)(LPVOID *))*v39 + 16))(v39) )
    {
      v14 = 1;
      v31 = *((_QWORD *)v6 + 25);
      for ( i = 0LL; i < v31; ++i )
      {
        if ( !v14 )
        {
          break;
        }
        v16 = *(_QWORD *)(*((_QWORD *)v6 + 24) + 8 * i);
        v30 = v16;
        if ( v16 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
        }
        v17 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 96LL))(v16);
        v39 = (LPVOID *)v17;
        if ( v17 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
        }
        while ( v17 && v16 != v17 )
        {
          if ( v17 == v13 )
          {
            Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v39);
            v18 = 1;
            goto LABEL_17;
          }
          v22 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 96LL))(v17);
          Microsoft::WRL::ComPtr<IAppLayout>::operator=((__int64 *)&v39, v22);
          v17 = (__int64)v39;
        }
        if ( v17 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        v18 = 0;
LABEL_17:
        if ( v18 )
        {
          v14 = lambda_d1ac2b4ea0a9923b8344f95fbdb6f4fa_::operator()((__int64 *)&p_pv, &v30);
        }
        else
        {
          v14 = 1;
        }
        if ( v16 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
      v3 = v41;
    }
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v7 = lpCriticalSection;
    goto LABEL_26;
  }
  if ( v8 == -2147319765 )
  {
    v8 = CClassicWindowManager::_EnsureMonitorManager(v6);
    if ( v8 < 0 )
    {
LABEL_54:
      v11 = v36;
      v10 = (__int64 *)pv;
      goto LABEL_27;
    }
    p_pv = 0LL;
    v23 = *(_QWORD *)(a1 + 200);
    v24 = *(__int64 (__fastcall **)(__int64, LPVOID *, GUID *, GUID *, LPVOID **))(*(_QWORD *)v23 + 88LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&p_pv);
    v8 = v24(v23, a2, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &p_pv);
    if ( v8 < 0 )
    {
LABEL_41:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&p_pv);
      if ( v8 >= 0 )
      {
LABEL_26:
        *v3 = pv;
        v3[2] = v37;
        v3[1] = v36;
        v3[3] = v38;
        v10 = 0LL;
        pv = 0LL;
        v37 = 0LL;
        v11 = 0LL;
        v36 = 0LL;
        v38 = 0LL;
        goto LABEL_27;
      }
      goto LABEL_54;
    }
    v25 = p_pv;
    v39 = p_pv;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v39);
    v27 = v36;
    if ( v36 == v38 )
    {
      if ( (int)CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveMonitor>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_EnsureCapacity(
                  (__int64)&pv,
                  (unsigned __int64)(v36 + 1),
                  v26) < 0 )
      {
LABEL_53:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v39);
        goto LABEL_41;
      }
      v27 = v36;
    }
    v36 = v27 + 1;
    v28 = (__int64 *)((char *)pv + 8 * (_QWORD)(v27 + 1) - 8);
    if ( v28 )
    {
      *v28 = 0LL;
      if ( v28 != (__int64 *)&v39 )
      {
        *v28 = (__int64)v25;
        v39 = 0LL;
      }
    }
    goto LABEL_53;
  }
LABEL_27:
  if ( v10 )
  {
    v21 = 0LL;
    if ( v11 )
    {
      do
      {
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v10[v21++]);
        v10 = (__int64 *)pv;
      }
      while ( v21 < (unsigned __int64)v36 );
    }
    CoTaskMemFree(v10);
    pv = 0LL;
  }
  v36 = 0LL;
  v38 = 0LL;
  v19 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( v34 >= 0 )
  {
    LeaveCriticalSection(v7);
  }
  return (unsigned int)v8;
}
