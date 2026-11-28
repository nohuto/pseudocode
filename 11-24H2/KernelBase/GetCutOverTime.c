/*
 * XREFs of GetCutOverTime @ 0x1800A03C0
 * Callers:
 *     GetTzSpecificTimeBias @ 0x18009E184 (GetTzSpecificTimeBias.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x18009E2C0 (TzSpecificLocalTimeToSystemTime.c)
 *     AddTimeZoneRules @ 0x18009FD68 (AddTimeZoneRules.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     StoreTimeZoneCache @ 0x1800A05CC (StoreTimeZoneCache.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall GetCutOverTime(
        PTIME_FIELDS CutoverTimeFields,
        PTIME_FIELDS a2,
        PLARGE_INTEGER CurrentTime,
        PLARGE_INTEGER SystemTime,
        PLARGE_INTEGER SystemTimea)
{
  _RTL_SRWLOCK *v9; // rbx
  _TIME_FIELDS v10; // xmm1
  unsigned int i; // eax
  __int64 v12; // rdx
  _RTL_SRWLOCK *v13; // rdx
  char *v14; // rcx
  char *v15; // rcx
  _TIME_FIELDS TimeFields; // [rsp+20h] [rbp-208h] BYREF
  _TIME_FIELDS v18; // [rsp+30h] [rbp-1F8h]
  _TIME_FIELDS v19; // [rsp+40h] [rbp-1E8h]
  LONGLONG QuadPart; // [rsp+50h] [rbp-1D8h]
  LONGLONG v21; // [rsp+58h] [rbp-1D0h]

  memset_0(&TimeFields, 0, 0x1B8uLL);
  RtlTimeToTimeFields(CurrentTime, &TimeFields);
  v9 = qword_1803AE4A8;
  v10 = *a2;
  v18 = *CutoverTimeFields;
  v19 = v10;
  if ( qword_1803AE4A8 )
  {
    RtlAcquireSRWLockExclusive(qword_1803AE4A8);
    for ( i = 0; i < dword_1803AE4B4; ++i )
    {
      v12 = 56LL * i;
      if ( HIDWORD(v9[v12 + 2].Ptr) )
      {
        v13 = &v9[v12 + 3];
        v14 = (char *)v13[2].Ptr - *(_QWORD *)&v18.Year;
        if ( !v14 )
          v14 = (char *)v13[3].Ptr - *(_QWORD *)&v18.Minute;
        if ( !v14 )
        {
          v15 = (char *)v13[4].Ptr - *(_QWORD *)&v19.Year;
          if ( !v15 )
            v15 = (char *)v13[5].Ptr - *(_QWORD *)&v19.Minute;
          if ( !v15
            && LOWORD(v13->Ptr) == TimeFields.Year
            && WORD1(v13->Ptr) == TimeFields.Month
            && WORD2(v13->Ptr) == TimeFields.Day )
          {
            memcpy_0(&TimeFields, v13, (unsigned int)dword_1803AE4B8);
            RtlReleaseSRWLockExclusive(v9);
            SystemTime->QuadPart = QuadPart;
            SystemTimea->QuadPart = v21;
            return 1LL;
          }
        }
      }
    }
    RtlReleaseSRWLockExclusive(v9);
  }
  if ( RtlCutoverTimeToSystemTime(CutoverTimeFields, SystemTime, CurrentTime, 1u)
    && RtlCutoverTimeToSystemTime(a2, SystemTimea, CurrentTime, 1u) )
  {
    QuadPart = SystemTime->QuadPart;
    v21 = SystemTimea->QuadPart;
    StoreTimeZoneCache(1LL, &TimeFields);
    return 1LL;
  }
  else
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
}
