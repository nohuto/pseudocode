/*
 * XREFs of ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1802A5874
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d9dff76b7ea745f67337b73cba39c1b___::Run @ 0x1802A2A00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5d9dff76b7ea745f67337b73cba39c1b___--Run.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408A0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18010E348 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18029E7BC (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A2658 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x1802A45F4 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x1802A9CE0 (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputDialMenuStateModel::_ProcessMultitaskViewEvent(
        InputDialMenuStateModel *this,
        unsigned __int8 a2)
{
  int v4; // ebx
  __int64 v5; // rbp
  const WCHAR *v6; // rcx
  int CurrentMenuItems; // ebx
  __int64 v8; // rdx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-48h]
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v15; // [rsp+78h] [rbp+10h] BYREF

  v4 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x48Du,
    "MultitaskViewEvent viewShown=%d",
    a2);
  AcquireSRWLockExclusive((PSRWLOCK)this + 160);
  v5 = *((_QWORD *)this + 43);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    0x42Au,
    "SetTaskViewVisible: taskViewVisible=%d",
    v4);
  if ( a2 == *(_BYTE *)(v5 + 208) )
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      0x42Eu,
      "SetTaskViewVisible: Unexpected state. Setting taskViewVisible to the same value.");
  *(_BYTE *)(v5 + 209) = 0;
  *(_BYTE *)(v5 + 208) = a2;
  v6 = (const WCHAR *)((char *)this + 488);
  if ( *((_QWORD *)this + 64) >= 8uLL )
    v6 = *(const WCHAR **)v6;
  if ( InputGlobalToolHandler::IsStringEqualIgnoreCase(v6, L"Microsoft.Windows.Explorer") )
  {
    InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
    v12 = 0LL;
    v13 = 0LL;
    CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems((__int64)this, &v12);
    if ( CurrentMenuItems < 0 )
    {
      v8 = 1182LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)CurrentMenuItems);
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v12);
      if ( this != (InputDialMenuStateModel *)-1280LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 160);
      return (unsigned int)CurrentMenuItems;
    }
    v10 = *((unsigned int *)this + 150);
    if ( (unsigned int)v10 >= 1022611261 * (unsigned int)((__int64)(*((_QWORD *)&v12 + 1) - v12) >> 3) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4A1,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)0x80004005LL,
        v11);
    v15 = *(_DWORD *)(168 * v10 + v12);
    CurrentMenuItems = InputGlobalToolHandler::SetActiveTool(
                         *((InputGlobalToolHandler **)this + 43),
                         (const enum InputDialCommon::InputDialMenuGlobalTool *)&v15,
                         0);
    if ( CurrentMenuItems < 0 )
    {
      v8 = 1187LL;
      goto LABEL_8;
    }
    std::vector<InputDialMenuItem>::_Tidy((__int64)&v12);
  }
  if ( this != (InputDialMenuStateModel *)-1280LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 160);
  return 0LL;
}
