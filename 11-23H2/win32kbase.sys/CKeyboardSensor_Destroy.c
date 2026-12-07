/*
 * XREFs of CKeyboardSensor_Destroy
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCHidInput@@UEAAPEAXI@Z
 */

__int64 __fastcall CKeyboardSensor_Destroy(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  CHidInput *v3; // rcx

  result = SGDGetUserSessionState(a1);
  if ( *(_QWORD *)(result + 12672) )
  {
    v3 = *(CHidInput **)(SGDGetUserSessionState(v2) + 12672);
    if ( v3 )
    {
      CHidInput::`scalar deleting destructor'(v3, 1);
    }
    result = SGDGetUserSessionState(v3);
    *(_QWORD *)(result + 12672) = 0LL;
  }
  return result;
}
