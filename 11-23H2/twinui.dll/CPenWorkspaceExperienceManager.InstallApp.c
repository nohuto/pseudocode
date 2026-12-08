/*
 * XREFs of ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager@@PEAVWeakRef@01@@Z
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     Concurrency::create_task__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall CPenWorkspaceExperienceManager::InstallApp(
        CPenWorkspaceExperienceManager *a1,
        HSTRING_HEADER *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v8; // rax
  __int64 *v9; // rbx
  std::_Ref_count_base *v10; // rcx
  __int64 v12; // [rsp+28h] [rbp-29h] BYREF
  void *v13; // [rsp+30h] [rbp-21h] BYREF
  std::_Ref_count_base *v14; // [rsp+38h] [rbp-19h]
  __int64 *v15; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v16[8]; // [rsp+50h] [rbp-1h] BYREF
  CPenWorkspaceExperienceManager *v17; // [rsp+58h] [rbp+7h]
  __int64 v18; // [rsp+60h] [rbp+Fh]
  __int64 v19; // [rsp+68h] [rbp+17h]
  _BYTE v20[40]; // [rsp+70h] [rbp+1Fh] BYREF

  v12 = 0LL;
  if ( (int)CPenWorkspaceExperienceManager::InitializeAppInstallManagerIfNeeded(a1) < 0
    || (v15 = &v12,
        v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v15),
        (int)Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((__int64)a1, v8) < 0) )
  {
    Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___((__int64 *)a2);
  }
  else
  {
    v9 = (__int64 *)Concurrency::task_options::task_options((Concurrency::task_options *)v20);
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)v16, (const struct Microsoft::WRL::WeakRef *)&v12);
    v17 = a1;
    v18 = a3;
    v19 = a4;
    Concurrency::create_task__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___(
      (__int64 *)&v13,
      (const struct Microsoft::WRL::WeakRef *)v16,
      v9);
    Concurrency::task_options::~task_options((Concurrency::task_options *)v20);
    a2->Reserved.Reserved1 = 0LL;
    *(_QWORD *)&a2->Reserved.Reserved2[8] = 0LL;
    if ( a2 == (HSTRING_HEADER *)&v13 )
    {
      v10 = v14;
    }
    else
    {
      *(_QWORD *)&a2->Reserved.Reserved2[8] = v14;
      v10 = 0LL;
      v14 = 0LL;
      a2->Reserved.Reserved1 = v13;
      v13 = 0LL;
    }
    if ( v10 )
    {
      std::_Ref_count_base::_Decref(v10);
    }
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
  return (__int64 *)a2;
}
