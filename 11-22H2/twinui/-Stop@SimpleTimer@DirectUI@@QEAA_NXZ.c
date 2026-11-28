/*
 * XREFs of ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180100448
 * Callers:
 *     ??1CRearrangeBehavior@@UEAA@XZ @ 0x18010FAEE (--1CRearrangeBehavior@@UEAA@XZ.c)
 *     ??1CHostedFlow@@UEAA@XZ @ 0x1801548EC (--1CHostedFlow@@UEAA@XZ.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180154BE4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?DismissUI@CHostedFlow@@UEAAJXZ @ 0x180154C70 (-DismissUI@CHostedFlow@@UEAAJXZ.c)
 *     ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ @ 0x1802B8970 (-CancelRearrange@CRearrangeBehavior@@MEAAXXZ.c)
 *     ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802B8A90 (-CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802B9230 (-OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802B9640 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x180367A38 (--1SettingsController@@MEAA@XZ.c)
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x180369744 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x180369964 (-_StopTimers@SettingsController@@AEAAXXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x18036C518 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x18036D834 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x18036DA54 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 *     ??1ProgressTile@@EEAA@XZ @ 0x18038F01C (--1ProgressTile@@EEAA@XZ.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x18038FDA0 (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x1803925F8 (--1FlowUIBase@@UEAA@XZ.c)
 *     ??1SharingUI@@EEAA@XZ @ 0x1803926E8 (--1SharingUI@@EEAA@XZ.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x180396B58 (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ??1DevicesUI@@UEAA@XZ @ 0x180434F58 (--1DevicesUI@@UEAA@XZ.c)
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x180435820 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180438950 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall DirectUI::SimpleTimer::Stop(DirectUI::SimpleTimer *this)
{
  bool result; // al

  result = 1;
  if ( *(_QWORD *)this )
  {
    result = (unsigned int)DeleteHandle() != 0;
    *(_QWORD *)this = 0LL;
  }
  return result;
}
