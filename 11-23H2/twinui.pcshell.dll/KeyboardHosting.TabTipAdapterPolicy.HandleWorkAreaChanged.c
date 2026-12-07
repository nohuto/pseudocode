/*
 * XREFs of ?HandleWorkAreaChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJURect@Foundation@Windows@@PEAW4ShellRequestType@Text@Shell@Internal@5@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandleWorkAreaChanged@AEAMAEAMAEAMAEAMAEAW4ShellRequestType@Text@Shell@Internal@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAM000AEAW4ShellRequestType@Text@Shell@Internal@Windows@@@Z
 *     ?GetCurrentMonitorWithRect@TabTipAdapterPolicy@KeyboardHosting@@CAPEAUHMONITOR__@@URect@Foundation@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateMonitorInfo@MonitorInformation@KeyboardHosting@@QEAAXXZ
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleWorkAreaChanged(__int64 a1, int *a2, _BYTE *a3)
{
  int updated; // eax
  unsigned int v7; // edi
  HMONITOR CurrentMonitorWithRect; // rax
  HMONITOR v9; // rdi
  float v11[6]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_DWORD *)a3 = 0;
  updated = UpdateScalingInfoCache();
  v7 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      928LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
      (const char *)(unsigned int)updated);
    return v7;
  }
  else
  {
    *(_OWORD *)v11 = *(_OWORD *)a2;
    CurrentMonitorWithRect = KeyboardHosting::TabTipAdapterPolicy::GetCurrentMonitorWithRect(v11);
    v9 = CurrentMonitorWithRect;
    if ( CurrentMonitorWithRect )
    {
      *(_QWORD *)(a1 + 216) = CurrentMonitorWithRect;
      KeyboardHosting::MonitorInformation::UpdateMonitorInfo((KeyboardHosting::MonitorInformation *)(a1 + 216));
      if ( v9 == *(HMONITOR *)(a1 + 376) )
      {
        KeyboardHosting::MonitorInformation::UpdateMonitorInfo((KeyboardHosting::MonitorInformation *)(a1 + 376));
      }
      if ( v9 == *(HMONITOR *)(a1 + 296) )
      {
        KeyboardHosting::MonitorInformation::UpdateMonitorInfo((KeyboardHosting::MonitorInformation *)(a1 + 296));
      }
    }
    *(_DWORD *)a3 = 3;
    TouchKeyboardExperienceTelemetryLogger::HandleWorkAreaChanged<float &,float &,float &,float &,enum Windows::Internal::Shell::Text::ShellRequestType &>(
      a2,
      a2 + 1,
      a2 + 2,
      a2 + 3,
      a3);
    return 0LL;
  }
}
