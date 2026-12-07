/*
 * XREFs of ?OnInputDialRotate@CInputDialExperienceManager@@UEAAJH@Z
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 */

__int64 __fastcall CInputDialExperienceManager::OnInputDialRotate(CInputDialExperienceManager *this, int a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1040,
    "OnRotate: value=%d",
    a2);
  v9 = 0LL;
  v4 = *((_QWORD *)this + 45);
  LODWORD(v9) = a2;
  v5 = InputDialMenuStateModel::ProcessEvent(v4, 6, (int *)&v9);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1043LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  }
  return v6;
}
