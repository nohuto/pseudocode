/*
 * XREFs of DxgkEngNotifyDisplayChange
 * Callers:
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     xxxRemoteConnect
 * Callees:
 *     GreIncrementDisplaySettingsUniqueness
 *     UserNotifyDisplayChange
 */

NTSTATUS __fastcall DxgkEngNotifyDisplayChange(__int64 a1)
{
  __int64 v1; // rax

  if ( (_BYTE)a1 )
  {
    v1 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 1928LL);
    if ( v1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v1 + 1573520));
      DisplayScenarioJournalDisplayUniquenessIncremented();
    }
  }
  else
  {
    GreIncrementDisplaySettingsUniqueness(a1);
  }
  return UserNotifyDisplayChange();
}
