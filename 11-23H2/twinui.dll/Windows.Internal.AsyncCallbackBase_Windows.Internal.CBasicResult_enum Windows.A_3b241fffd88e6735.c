/*
 * XREFs of ??_E?$AsyncCallbackBase@V?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@Windows@@@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
