/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ea84869255a99aa3914583e116944a22___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsSessionShuttingDown@TouchKeyboardExperienceManager@@SA_NXZ
 *     ?RelaunchInputAppAfterTermination@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ea84869255a99aa3914583e116944a22___::Run(
        __int64 a1)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !TouchKeyboardExperienceManager::IsSessionShuttingDown() )
  {
    TickCount64 = GetTickCount64();
    v3 = *(_QWORD *)(a1 + 16);
    v4 = TickCount64;
    v5 = *(_QWORD *)(v3 + 992);
    if ( v4 <= v5 )
    {
      v6 = 0LL;
    }
    else
    {
      v6 = v4 - v5;
    }
    if ( v6 >= *(unsigned int *)(a1 + 24) )
    {
      _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 16) + 992LL), v4);
      v7 = KeyboardHosting::TabTipAdapter::RelaunchInputAppAfterTermination(
             *(KeyboardHosting::TabTipAdapter **)(*(_QWORD *)(a1 + 16) + 584LL),
             v3);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4159LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
      }
    }
  }
}
