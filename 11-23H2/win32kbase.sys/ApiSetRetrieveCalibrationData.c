/*
 * XREFs of ApiSetRetrieveCalibrationData
 * Callers:
 *     RIMCreatePointerDeviceInfo
 *     RIMVirtCreatePointerDeviceInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetRetrieveCalibrationData(__int64 a1, __int128 *a2))(void)
{
  __int64 (*result)(void); // rax
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  result = qword_1C028E268;
  if ( qword_1C028E268 )
  {
    result = (__int64 (*)(void))qword_1C028E268();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E270;
      if ( qword_1C028E270 )
      {
        v5 = *a2;
        return (__int64 (*)(void))qword_1C028E270(a1, &v5);
      }
    }
  }
  return result;
}
