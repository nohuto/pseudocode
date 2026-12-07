/*
 * XREFs of ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 * Callers:
 *     ?SendDeviceIOControl@SimpleHapticsController@@QEAAJKPEAXK0KPEAK@Z
 * Callees:
 *     <none>
 */

void __fastcall LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired(LeaveEnterUserCritIfAcquired *this)
{
  if ( *(_BYTE *)this )
  {
    EnterCrit(1LL, 0LL);
  }
  else if ( *((_BYTE *)this + 1) )
  {
    EnterSharedCrit();
  }
}
