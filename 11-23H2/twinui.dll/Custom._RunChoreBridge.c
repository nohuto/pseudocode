/*
 * XREFs of Custom::_RunChoreBridge
 * Callers:
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z
 * Callees:
 *     ??1_AutoDeleteChore@Custom@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall Custom::_RunChoreBridge(__int64 a1)
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  try
  {
    (*(void (**)(void))(a1 + 8))();
    Custom::_AutoDeleteChore::~_AutoDeleteChore((Custom::_AutoDeleteChore *)&v1);
  }
  catch ( ... )
  {
    JUMPOUT(0x18023D3D7LL);
  }
}
