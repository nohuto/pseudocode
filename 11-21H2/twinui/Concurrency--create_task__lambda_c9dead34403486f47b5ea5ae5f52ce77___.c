/*
 * XREFs of Concurrency::create_task__lambda_c9dead34403486f47b5ea5ae5f52ce77___ @ 0x180219AE4
 * Callers:
 *     ?InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@XZ @ 0x18021FC80 (-InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AEAA-AV-$task@_N@Concurrency@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Concurrency::task_bool_::task_bool___lambda_c9dead34403486f47b5ea5ae5f52ce77___ @ 0x180217B58 (Concurrency--task_bool_--task_bool___lambda_c9dead34403486f47b5ea5ae5f52ce77___.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Concurrency::create_task__lambda_c9dead34403486f47b5ea5ae5f52ce77___(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v7[0] = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v7);
  v7[1] = a2[1];
  Concurrency::task_bool_::task_bool___lambda_c9dead34403486f47b5ea5ae5f52ce77___(a1, v7, a3);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(a2);
  return a1;
}
