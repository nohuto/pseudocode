/*
 * XREFs of ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 * Callers:
 *     ?SendDeviceIOControl@SimpleHapticsController@@QEAAJKPEAXK0KPEAK@Z
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

LeaveEnterUserCritIfAcquired *__fastcall LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired(
        LeaveEnterUserCritIfAcquired *this)
{
  bool v2; // al
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  bool v7; // al

  v2 = IS_USERCRIT_OWNED_EXCLUSIVE();
  *(_BYTE *)this = v2;
  v7 = v2 || IS_USERCRIT_OWNED_AT_ALL();
  *((_BYTE *)this + 1) = v7;
  if ( v7 )
  {
    UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  }
  return this;
}
