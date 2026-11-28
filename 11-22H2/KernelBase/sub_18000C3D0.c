/*
 * XREFs of sub_18000C3D0 @ 0x18000C3D0
 * Callers:
 *     SystemTimeToTzSpecificLocalTime @ 0x18000C4E0 (SystemTimeToTzSpecificLocalTime.c)
 *     sub_18000D594 @ 0x18000D594 (sub_18000D594.c)
 *     sub_18017BA0C @ 0x18017BA0C (sub_18017BA0C.c)
 * Callees:
 *     sub_18000CD7C @ 0x18000CD7C (sub_18000CD7C.c)
 *     sub_18000D7C4 @ 0x18000D7C4 (sub_18000D7C4.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000C3D0(
        PTIME_FIELDS CutoverTimeFields,
        PTIME_FIELDS a2,
        PLARGE_INTEGER CurrentTime,
        PLARGE_INTEGER SystemTime,
        PLARGE_INTEGER SystemTimea)
{
  _TIME_FIELDS v9; // xmm1
  _TIME_FIELDS TimeFields; // [rsp+20h] [rbp-1F8h] BYREF
  _TIME_FIELDS v12; // [rsp+30h] [rbp-1E8h]
  _TIME_FIELDS v13; // [rsp+40h] [rbp-1D8h]
  LONGLONG QuadPart; // [rsp+50h] [rbp-1C8h]
  LONGLONG v15; // [rsp+58h] [rbp-1C0h]

  RtlTimeToTimeFields(CurrentTime, &TimeFields);
  v9 = *a2;
  v12 = *CutoverTimeFields;
  v13 = v9;
  if ( (unsigned int)sub_18000CD7C(1LL, &TimeFields) )
  {
    SystemTime->QuadPart = QuadPart;
    SystemTimea->QuadPart = v15;
    return 1LL;
  }
  if ( RtlCutoverTimeToSystemTime(CutoverTimeFields, SystemTime, CurrentTime, 1u)
    && RtlCutoverTimeToSystemTime(a2, SystemTimea, CurrentTime, 1u) )
  {
    QuadPart = SystemTime->QuadPart;
    v15 = SystemTimea->QuadPart;
    sub_18000D7C4(1LL, &TimeFields);
    return 1LL;
  }
  sub_18002BF60(3221225485LL);
  return 0LL;
}
