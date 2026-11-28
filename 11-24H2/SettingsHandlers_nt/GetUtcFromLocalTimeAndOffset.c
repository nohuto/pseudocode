/*
 * XREFs of GetUtcFromLocalTimeAndOffset @ 0x18027537C
 * Callers:
 *     GetTzObservanceInfo @ 0x180275A40 (GetTzObservanceInfo.c)
 * Callees:
 *     GetOffsetAtLocalTime @ 0x180274F68 (GetOffsetAtLocalTime.c)
 */

__int64 __fastcall GetUtcFromLocalTimeAndOffset(
        __int64 a1,
        SYSTEMTIME *a2,
        __int64 a3,
        char a4,
        _SYSTEMTIME *lpSystemTime)
{
  int v5; // edi
  int OffsetAtLocalTime; // eax
  unsigned int v8; // ebx
  FILETIME v10; // [rsp+40h] [rbp-18h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-10h] BYREF

  v10.dwLowDateTime = 0;
  FileTime.dwLowDateTime = 0;
  v5 = a3;
  OffsetAtLocalTime = GetOffsetAtLocalTime(a1, &a2->wYear, a3, a4, (__int64)&v10);
  v8 = OffsetAtLocalTime;
  if ( OffsetAtLocalTime >= 0 )
  {
    if ( OffsetAtLocalTime != 262657 )
    {
      if ( v10.dwLowDateTime == v5 || OffsetAtLocalTime == 262656 && FileTime.dwLowDateTime == v5 )
        v8 = 0;
      else
        v8 = 262658;
    }
    FileTime = 0LL;
    if ( !SystemTimeToFileTime(a2, &FileTime) )
      return (unsigned int)-2147467259;
    v10 = (FILETIME)(*(_QWORD *)&FileTime + 600000000LL * v5);
    if ( !FileTimeToSystemTime(&v10, lpSystemTime) )
      return (unsigned int)-2147467259;
  }
  return v8;
}
