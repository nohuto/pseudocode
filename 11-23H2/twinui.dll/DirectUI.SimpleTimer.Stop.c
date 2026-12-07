/*
 * XREFs of ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 * Callers:
 *     ??1AccountsSettingsController@@MEAA@XZ
 *     ??1CHostedFlow@@UEAA@XZ
 *     ??1CRearrangeBehavior@@UEAA@XZ
 *     ??1DevicesUI@@UEAA@XZ
 *     ??1FlowUIBase@@UEAA@XZ
 *     ??1ProgressTile@@EEAA@XZ
 *     ??1SettingsController@@MEAA@XZ
 *     ??1SharingUI@@EEAA@XZ
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ
 *     ?_StartTimers@SettingsController@@AEAAJXZ
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ
 *     ?_StopTimers@SettingsController@@AEAAXXZ
 *     ?_StopTimers@SharingUI@@AEAAXXZ
 *     ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ
 *     ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z
 *     ?DismissUI@CHostedFlow@@UEAAJXZ
 *     ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z
 *     ?OnDestroy@DevicesUI@@UEAAXXZ
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DirectUI::SimpleTimer::Stop(DirectUI::SimpleTimer *this)
{
  bool result; // al
  __int64 v3; // rcx

  result = 1;
  v3 = *(_QWORD *)this;
  if ( v3 )
  {
    result = (unsigned int)DeleteHandle(v3) != 0;
    *(_QWORD *)this = 0LL;
  }
  return result;
}
