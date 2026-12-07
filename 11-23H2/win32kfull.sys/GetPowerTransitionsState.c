/*
 * XREFs of GetPowerTransitionsState
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 */

_OWORD *__fastcall GetPowerTransitionsState(_OWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  _OWORD *result; // rax

  if ( !tagDomLock::IsLockedShared((PERESOURCE *)gDomainPowerTransitionsStateLock) )
  {
    __int2c();
  }
  result = (_OWORD *)SGDGetUserSessionState(v3, v2, v4);
  *a1 = result[185];
  a1[1] = result[186];
  a1[2] = result[187];
  a1[3] = result[188];
  return result;
}
