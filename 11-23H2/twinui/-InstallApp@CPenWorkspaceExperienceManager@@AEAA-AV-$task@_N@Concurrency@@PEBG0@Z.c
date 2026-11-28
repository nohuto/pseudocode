/*
 * XREFs of ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z @ 0x180235230
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802367C0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800429D0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     Concurrency::create_task__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___ @ 0x1800A7158 (Concurrency--create_task__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x18016555C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z.c)
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___ @ 0x18022F430 (Concurrency--task_bool_--task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___.c)
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager@@PEAVWeakRef@01@@Z @ 0x18022F838 (--$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x180231A00 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180232524 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180235074 (-InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall CPenWorkspaceExperienceManager::InstallApp(
        CPenWorkspaceExperienceManager *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v8; // rax
  Concurrency::task_options *v9; // rbx
  std::_Ref_count_base *v10; // rcx
  __int64 v12; // [rsp+28h] [rbp-29h] BYREF
  __int64 v13; // [rsp+30h] [rbp-21h] BYREF
  std::_Ref_count_base *v14; // [rsp+38h] [rbp-19h]
  __int64 *v15; // [rsp+40h] [rbp-11h] BYREF
  __int64 v16[4]; // [rsp+50h] [rbp-1h] BYREF
  _BYTE v17[40]; // [rsp+70h] [rbp+1Fh] BYREF

  v12 = 0LL;
  if ( (int)CPenWorkspaceExperienceManager::InitializeAppInstallManagerIfNeeded(a1) < 0
    || (v15 = &v12,
        v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v15),
        (int)Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((__int64)a1, v8) < 0) )
  {
    Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___(a2);
  }
  else
  {
    v9 = Concurrency::task_options::task_options((Concurrency::task_options *)v17);
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)v16, (const struct Microsoft::WRL::WeakRef *)&v12);
    v16[1] = (__int64)a1;
    v16[2] = a3;
    v16[3] = a4;
    Concurrency::create_task__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___(&v13, v16, (__int64)v9);
    Concurrency::task_options::~task_options((Concurrency::task_options *)v17);
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( a2 == &v13 )
    {
      v10 = v14;
    }
    else
    {
      a2[1] = (__int64)v14;
      v10 = 0LL;
      v14 = 0LL;
      *a2 = v13;
      v13 = 0LL;
    }
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
  return a2;
}
