/*
 * XREFs of ?InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@XZ @ 0x18021FC80
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802211A0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18004A010 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     Concurrency::task_bool_::task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___ @ 0x180217D40 (Concurrency--task_bool_--task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___.c)
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager@@PEAVWeakRef@01@@Z @ 0x1802180EC (--$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager.c)
 *     Concurrency::create_task__lambda_c9dead34403486f47b5ea5ae5f52ce77___ @ 0x180219AE4 (Concurrency--create_task__lambda_c9dead34403486f47b5ea5ae5f52ce77___.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18021AEE8 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18021BC50 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021FAC4 (-InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall CPenWorkspaceExperienceManager::InstallWhiteboardApp(
        CPenWorkspaceExperienceManager *a1,
        __int64 *a2)
{
  __int64 *v4; // rax
  Concurrency::task_options *v5; // rbx
  std::_Ref_count_base *v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-48h]
  __int64 v11[2]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v12[48]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+30h] BYREF
  __int64 *v14; // [rsp+A8h] [rbp+38h] BYREF

  v13 = 0LL;
  if ( (int)CPenWorkspaceExperienceManager::InitializeAppInstallManagerIfNeeded(a1) < 0
    || (v14 = &v13,
        v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v14),
        (int)Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((__int64)a1, v4) < 0) )
  {
    Concurrency::task_bool_::task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___(a2);
  }
  else
  {
    v5 = Concurrency::task_options::task_options((Concurrency::task_options *)v12);
    v11[0] = v13;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v11);
    v11[1] = (__int64)a1;
    Concurrency::create_task__lambda_c9dead34403486f47b5ea5ae5f52ce77___(&v9, v11, (__int64)v5);
    Concurrency::task_options::~task_options((Concurrency::task_options *)v12);
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( a2 == &v9 )
    {
      v6 = v10;
    }
    else
    {
      a2[1] = (__int64)v10;
      v6 = 0LL;
      v10 = 0LL;
      v7 = *a2;
      *a2 = v9;
      v9 = v7;
    }
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v13);
  return a2;
}
