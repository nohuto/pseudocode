/*
 * XREFs of CrmComparisonRoutineMinutesPassedAtLeast30
 * Callers:
 *     <none>
 * Callees:
 *     Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CrmComparisonRoutineMinutesPassedAtLeast30(__int64 a1, _DWORD *a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  int v4; // ecx
  bool v5; // cf

  IsEnabledDeviceUsageNoInline = Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline();
  v4 = 0;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    v5 = *a2 < 0x708u;
LABEL_5:
    LOBYTE(v4) = !v5;
    return (unsigned int)(2 * v4);
  }
  if ( !*a2 )
  {
    v5 = a2[1] < 0x708u;
    goto LABEL_5;
  }
  return (unsigned int)(2 * v4);
}
