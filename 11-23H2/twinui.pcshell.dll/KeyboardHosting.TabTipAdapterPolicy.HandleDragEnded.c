/*
 * XREFs of ?HandleDragEnded@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIURect@Foundation@Windows@@PEAW4MoveAnimationType@Text@Shell@Internal@5@PEAIPEAU345@PEAW4ShellRequestType@7895@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@X@?$_Hash@V?$_Umap_traits@IUViewState@KeyboardHosting@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUViewState@KeyboardHosting@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUViewState@KeyboardHosting@@@std@@@std@@@std@@@1@AEBI@Z
 *     ??$HandleDragEnded@AEAIAEAURect@Foundation@Windows@@AEAU123@AEAU123@II@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEAURect@Foundation@Windows@@11$$QEAI2@Z
 *     ?GetCurrentMonitor@TabTipAdapterPolicy@KeyboardHosting@@AEAAPEAUHMONITOR__@@URect@Foundation@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveFloatingBottomPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAAJAEBUPoint@Foundation@Windows@@I@Z
 *     ?SaveGlobalPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAAXAEBUPoint@Foundation@Windows@@@Z
 *     ?UpdateMonitorInfo@MonitorInformation@KeyboardHosting@@QEAAXXZ
 *     ShouldSaveLastFloatingPosition
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleDragEnded(
        __int64 a1,
        unsigned int a2,
        _OWORD *a3,
        _DWORD *a4,
        RTL_SRWLOCK *a5,
        __int64 a6,
        _DWORD *a7)
{
  struct Windows::Foundation::Rect *v9; // rsi
  _DWORD *v10; // r12
  RTL_SRWLOCK *v11; // r14
  HMONITOR CurrentMonitor; // rax
  HMONITOR v13; // rdi
  KeyboardHosting::MonitorInformation *v14; // rcx
  KeyboardHosting::MonitorInformation *v15; // rcx
  __int64 v16; // r9
  int v17; // eax
  unsigned int v18; // edi
  __int128 v20; // [rsp+38h] [rbp-41h] BYREF
  _OWORD v21[2]; // [rsp+48h] [rbp-31h] BYREF
  __int128 v22; // [rsp+68h] [rbp-11h]
  __int128 v23; // [rsp+78h] [rbp-1h]
  unsigned int v24; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+47h]
  unsigned int v26; // [rsp+D0h] [rbp+57h] BYREF

  v26 = a2;
  v9 = (struct Windows::Foundation::Rect *)a6;
  *(_OWORD *)a6 = *a3;
  *a4 = 0;
  LODWORD(a5->Ptr) = 0;
  v10 = a7;
  *a7 = 0;
  v11 = (RTL_SRWLOCK *)(a1 + 536);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 536));
  a5 = v11;
  std::_Hash<std::_Umap_traits<unsigned int,KeyboardHosting::ViewState,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,KeyboardHosting::ViewState>>,0>>::find<void>(
    (_QWORD *)(a1 + 472),
    &a6,
    &v26);
  if ( a6 != *(_QWORD *)(a1 + 480) )
  {
    v21[0] = *(_OWORD *)(a6 + 20);
    v21[1] = *(_OWORD *)(a6 + 36);
    v22 = *(_OWORD *)(a6 + 52);
    v23 = *(_OWORD *)(a6 + 68);
    v24 = *(_DWORD *)(a6 + 84);
    v20 = *(_OWORD *)v9;
    CurrentMonitor = KeyboardHosting::TabTipAdapterPolicy::GetCurrentMonitor(v24, &v20);
    v13 = CurrentMonitor;
    v14 = (KeyboardHosting::MonitorInformation *)(a1 + 232);
    if ( *(HMONITOR *)(a1 + 232) != CurrentMonitor )
    {
      *(_QWORD *)v14 = CurrentMonitor;
      KeyboardHosting::MonitorInformation::UpdateMonitorInfo(v14);
    }
    if ( *(_BYTE *)(a1 + 596) )
    {
      v15 = (KeyboardHosting::MonitorInformation *)(a1 + 312);
      if ( *(HMONITOR *)(a1 + 312) != v13 )
      {
        *(_QWORD *)v15 = v13;
        KeyboardHosting::MonitorInformation::UpdateMonitorInfo(v15);
      }
    }
    *v10 = 3;
    if ( ShouldSaveLastFloatingPosition((__int64)v21 + 4) )
    {
      a6 = *(_QWORD *)v9;
      v17 = KeyboardHosting::TabTipAdapterPolicy::SaveFloatingBottomPosition(
              (KeyboardHosting::TabTipAdapterPolicy *)a1,
              (const struct Windows::Foundation::Point *)&a6,
              a2,
              v16);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          434LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
          (const char *)(unsigned int)v17);
        goto LABEL_17;
      }
      if ( *(_BYTE *)(a1 + 596) )
      {
        KeyboardHosting::TabTipAdapterPolicy::SaveGlobalPosition(
          (KeyboardHosting::TabTipAdapterPolicy *)a1,
          (const struct Windows::Foundation::Point *)&a6);
      }
    }
    if ( DWORD1(v21[0]) == 2 && WORD6(v22) )
    {
      *(_DWORD *)(a1 + 548) = *(_DWORD *)v9;
      *(_DWORD *)(a1 + 552) = *((_DWORD *)v9 + 1);
      *(_BYTE *)(a1 + 556) = 1;
      *(_DWORD *)(a1 + 592) = a2;
    }
    *(_BYTE *)(a1 + 544) = 1;
  }
  LODWORD(a6) = *v10;
  LODWORD(a5) = *(_DWORD *)(a1 + 272);
  TouchKeyboardExperienceTelemetryLogger::HandleDragEnded<unsigned int &,Windows::Foundation::Rect &,Windows::Foundation::Rect &,Windows::Foundation::Rect &,unsigned int,unsigned int>(
    (int *)&v26,
    v9,
    (struct Windows::Foundation::Rect *)(a1 + 176),
    (struct Windows::Foundation::Rect *)(a1 + 240),
    (unsigned int *)&a5,
    (unsigned int *)&a6);
  v18 = 0;
LABEL_17:
  if ( v11 )
  {
    ReleaseSRWLockShared(v11);
  }
  return v18;
}
