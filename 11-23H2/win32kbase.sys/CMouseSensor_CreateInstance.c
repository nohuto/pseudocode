/*
 * XREFs of CMouseSensor_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CMouseSensor@@SAJPEAPEAV1@@Z
 */

__int64 __fastcall CMouseSensor_CreateInstance(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  int Instance; // eax
  __int64 v4; // rcx

  v1 = SGDGetUserSessionState(a1);
  v2 = v1 + 3232;
  Instance = CMouseSensor::CreateInstance((struct CMouseSensor **)(v1 + 3272));
  v4 = 0LL;
  if ( Instance >= 0 )
  {
    return *(_QWORD *)(v2 + 40);
  }
  return v4;
}
