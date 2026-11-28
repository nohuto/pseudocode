/*
 * XREFs of SystemTimeToTzSpecificLocalTime @ 0x18000C4E0
 * Callers:
 *     <none>
 * Callees:
 *     GetCutOverTime @ 0x18000C3D0 (GetCutOverTime.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18000C654 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     RetrieveTimeZoneInformation @ 0x18000C6F4 (RetrieveTimeZoneInformation.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x18000CCD0 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

BOOL __stdcall SystemTimeToTzSpecificLocalTime(
        const TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpUniversalTime,
        LPSYSTEMTIME lpLocalTime)
{
  BOOL v6; // ebx
  __int64 v7; // rdi
  int v8; // r8d
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER v10; // rcx
  LARGE_INTEGER v11; // rdx
  int v12; // ecx
  bool v14; // cc
  LARGE_INTEGER CurrentTime; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER v17; // [rsp+40h] [rbp-C0h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+48h] [rbp-B8h] BYREF
  LONGLONG v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v20[17]; // [rsp+60h] [rbp-A0h] BYREF
  _TIME_FIELDS CutoverTimeFields; // [rsp+A4h] [rbp-5Ch] BYREF
  int v22; // [rsp+B4h] [rbp-4Ch]
  _TIME_FIELDS v23; // [rsp+F8h] [rbp-8h] BYREF
  int v24; // [rsp+108h] [rbp+8h]

  v6 = 0;
  if ( (unsigned int)LocalSystemTimeToLocalFileTimeInternal(lpUniversalTime, &CurrentTime, 0LL)
    && (unsigned int)RetrieveTimeZoneInformation(lpUniversalTime->wYear, lpTimeZoneInformation, v20) )
  {
    v7 = 600000000LL * v20[0];
    if ( !CutoverTimeFields.Month || !v23.Month )
    {
      v9 = CurrentTime;
LABEL_13:
      v16 = v7;
      v19[0] = v9.QuadPart - v7;
      LOBYTE(v6) = (unsigned int)LocalFileTimeToLocalSystemTimeInternal(v19, lpLocalTime, &v16) != 0;
      return v6;
    }
    if ( (unsigned int)GetCutOverTime(&CutoverTimeFields, &v23, &CurrentTime, &SystemTime, &v17) )
    {
      v8 = 60 * v24;
      v9 = CurrentTime;
      v10.QuadPart = v7 + v17.QuadPart + 600000000LL * v22;
      v11.QuadPart = v7 + SystemTime.QuadPart + 600000000LL * v24;
      if ( v10.QuadPart >= v11.QuadPart )
      {
        if ( CurrentTime.QuadPart >= v11.QuadPart )
        {
          v14 = CurrentTime.QuadPart < v10.QuadPart;
          v12 = 1;
          if ( v14 )
          {
LABEL_10:
            if ( v12 != 2 )
              v8 = 60 * v22;
            v7 += 10000000LL * v8;
            goto LABEL_13;
          }
        }
      }
      else if ( CurrentTime.QuadPart < v10.QuadPart || CurrentTime.QuadPart >= v11.QuadPart )
      {
        v12 = 1;
        goto LABEL_10;
      }
      v12 = 2;
      goto LABEL_10;
    }
    BaseSetLastNTError(3221225485LL);
  }
  return 0;
}
