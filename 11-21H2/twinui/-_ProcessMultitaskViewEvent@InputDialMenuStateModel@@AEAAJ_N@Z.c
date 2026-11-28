/*
 * XREFs of ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x18028E790
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d9dff76b7ea745f67337b73cba39c1b___::Run @ 0x18028B5B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5d9dff76b7ea745f67337b73cba39c1b___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1800E9C88 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18028769C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028B208 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x18028D598 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x180292A24 (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputDialMenuStateModel::_ProcessMultitaskViewEvent(
        InputDialMenuStateModel *this,
        unsigned __int8 a2)
{
  int v2; // ebp
  __int64 v4; // rbx
  const WCHAR *v5; // rcx
  int CurrentMenuItems; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-48h]
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  RTL_SRWLOCK *v15; // [rsp+70h] [rbp+8h] BYREF
  int v16; // [rsp+78h] [rbp+10h] BYREF

  v2 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x48Du,
    "MultitaskViewEvent viewShown=%d",
    a2);
  AcquireSRWLockExclusive((PSRWLOCK)this + 159);
  v15 = (RTL_SRWLOCK *)((char *)this + 1272);
  v4 = *((_QWORD *)this + 42);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    0x42Au,
    "SetTaskViewVisible: taskViewVisible=%d",
    v2);
  if ( (_BYTE)v2 == *(_BYTE *)(v4 + 208) )
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      0x42Eu,
      "SetTaskViewVisible: Unexpected state. Setting taskViewVisible to the same value.");
  *(_BYTE *)(v4 + 209) = 0;
  *(_BYTE *)(v4 + 208) = v2;
  v5 = (const WCHAR *)((char *)this + 480);
  if ( *((_QWORD *)this + 63) >= 8uLL )
    v5 = *(const WCHAR **)v5;
  if ( !InputGlobalToolHandler::IsStringEqualIgnoreCase(v5, L"Microsoft.Windows.Explorer") )
    goto LABEL_14;
  InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
  v12 = 0LL;
  v13 = 0LL;
  CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems((__int64)this, &v12);
  v7 = CurrentMenuItems;
  if ( CurrentMenuItems >= 0 )
  {
    v9 = *((unsigned int *)this + 148);
    if ( (unsigned int)v9 >= 1022611261 * (unsigned int)((__int64)(*((_QWORD *)&v12 + 1) - v12) >> 3) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1185LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)0x80004005LL,
        v11);
    v16 = *(_DWORD *)(168 * v9 + v12);
    CurrentMenuItems = InputGlobalToolHandler::SetActiveTool(
                         *((InputGlobalToolHandler **)this + 42),
                         (const enum InputDialCommon::InputDialMenuGlobalTool *)&v16,
                         0);
    v7 = CurrentMenuItems;
    if ( CurrentMenuItems < 0 )
    {
      v8 = 1187LL;
      goto LABEL_12;
    }
    std::vector<InputDialMenuItem>::_Tidy((__int64)&v12);
LABEL_14:
    v7 = 0;
    goto LABEL_15;
  }
  v8 = 1182LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)CurrentMenuItems);
  std::vector<InputDialMenuItem>::_Tidy((__int64)&v12);
LABEL_15:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v15);
  return v7;
}
