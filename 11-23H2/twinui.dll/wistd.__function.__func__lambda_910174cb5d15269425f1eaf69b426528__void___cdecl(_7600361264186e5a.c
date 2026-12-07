/*
 * XREFs of wistd::__function::__func__lambda_910174cb5d15269425f1eaf69b426528__void___cdecl(_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_&)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnConnectedStandbyChanged@CHostedApplicationActivationManager@@AEAAX_N@Z
 */

void __fastcall wistd::__function::__func__lambda_910174cb5d15269425f1eaf69b426528__void___cdecl__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const____::operator()(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax

  v2 = *a2 - *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1;
  if ( *a2 == *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1 )
  {
    v2 = a2[1] - *(_QWORD *)GUID_SPM_LOW_POWER_CS.Data4;
  }
  CHostedApplicationActivationManager::_OnConnectedStandbyChanged(*(RTL_SRWLOCK **)(a1 + 8), v2 == 0);
}
