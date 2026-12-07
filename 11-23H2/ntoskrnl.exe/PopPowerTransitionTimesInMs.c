/*
 * XREFs of PopPowerTransitionTimesInMs
 * Callers:
 *     PopCalculateWakeTimeAdjustment
 *     PopDiagTracePowerTransitionTime
 * Callees:
 *     PopQpcTimeInMs
 */

unsigned __int64 __fastcall PopPowerTransitionTimesInMs(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6)
{
  unsigned __int64 result; // rax
  unsigned __int64 v11; // rdi
  _DWORD *v12; // rbx

  result = (unsigned __int64)KeGetCurrentPrcb();
  v11 = 1000LL * *(unsigned int *)(result + 68);
  if ( a1 )
  {
    result = PopQpcTimeInMs(&qword_140C3D308, &qword_140C3D310);
    *a1 = result;
  }
  if ( a2 )
  {
    result = PopQpcTimeInMs(&qword_140C3D328, &qword_140C3D330);
    *a2 = result;
  }
  v12 = a5;
  if ( a5 )
  {
    a5 = 0LL;
    result = PopQpcTimeInMs(&a5, &qword_140C3D348);
    *v12 = result;
    if ( dword_140C3D550 )
    {
      result = (unsigned int)(qword_140C3D3C8 + result);
      *v12 = result;
    }
  }
  if ( a3 )
  {
    result = qword_140C3D390 / v11;
    *a3 = qword_140C3D390 / v11;
  }
  if ( a4 )
  {
    result = (qword_140C3D4C8 + qword_140C3D400) / v11;
    *a4 = result;
  }
  if ( a6 )
  {
    result = qword_140C3D370 / v11;
    *a6 = qword_140C3D370 / v11;
  }
  return result;
}
