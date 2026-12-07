/*
 * XREFs of ACPIThermalEvent
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ACPIInternalGetDeviceExtension
 *     ACPIThermalLoopEx
 *     WPP_RECORDER_SF_Dqssdddd
 */

void __fastcall ACPIThermalEvent(ULONG_PTR a1, int a2)
{
  const char *v3; // rbp
  int v4; // esi
  _QWORD *DeviceExtension; // rdi
  char v6; // r15
  const char *v7; // r14
  __int64 v8; // rax
  int v9; // ebx
  int v10; // [rsp+20h] [rbp-88h]
  LARGE_INTEGER Time; // [rsp+70h] [rbp-38h] BYREF
  TIME_FIELDS TimeFields; // [rsp+78h] [rbp-30h] BYREF

  v3 = (const char *)&qword_1C00622D0;
  TimeFields = 0LL;
  v4 = 0;
  DeviceExtension = (_QWORD *)ACPIInternalGetDeviceExtension(a1);
  v6 = 0;
  v7 = (const char *)&qword_1C00622D0;
  Time = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
  RtlTimeToTimeFields(&Time, &TimeFields);
  if ( DeviceExtension )
  {
    v8 = DeviceExtension[1];
    v6 = (char)DeviceExtension;
    if ( (v8 & 0x200000000000LL) != 0 )
    {
      v3 = (const char *)DeviceExtension[76];
      if ( (v8 & 0x400000000000LL) != 0 )
      {
        v7 = (const char *)DeviceExtension[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Dqssdddd(
      WPP_GLOBAL_Control->AutoLogContext,
      (unsigned int)TimeFields.Minute,
      (unsigned int)TimeFields.Hour,
      0x11u,
      v10,
      a2,
      v6,
      v3,
      v7);
  }
  v9 = a2 - 128;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v4 = 536871046;
    }
  }
  else
  {
    v4 = 536870978;
  }
  ACPIThermalLoopEx((__int64)DeviceExtension, v4, 0);
}
