/*
 * XREFs of GetTzSpecificTimeBias @ 0x18009E184
 * Callers:
 *     LocalSystemTimeToLocalFileTime @ 0x18009C490 (LocalSystemTimeToLocalFileTime.c)
 *     LocalFileTimeToLocalSystemTime @ 0x18009C690 (LocalFileTimeToLocalSystemTime.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     RetrieveTimeZoneInformation @ 0x18009F150 (RetrieveTimeZoneInformation.c)
 *     GetCutOverTime @ 0x1800A03C0 (GetCutOverTime.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall GetTzSpecificTimeBias(__int64 a1, LARGE_INTEGER *a2, unsigned __int16 a3, __int64 *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  int v11; // eax
  LARGE_INTEGER v12; // [rsp+30h] [rbp-99h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+38h] [rbp-91h] BYREF
  _DWORD v14[17]; // [rsp+40h] [rbp-89h] BYREF
  _TIME_FIELDS CutoverTimeFields; // [rsp+84h] [rbp-45h] BYREF
  int v16; // [rsp+94h] [rbp-35h]
  _TIME_FIELDS v17; // [rsp+D8h] [rbp+Fh] BYREF
  int v18; // [rsp+E8h] [rbp+1Fh]

  memset_0(v14, 0, 0xACuLL);
  SystemTime.QuadPart = 0LL;
  v12.QuadPart = 0LL;
  if ( (unsigned int)RetrieveTimeZoneInformation(a3, a1, v14) )
  {
    v8 = 600000000LL * v14[0];
    if ( !CutoverTimeFields.Month || !v17.Month )
    {
      v9 = 600000000LL * v14[0];
LABEL_4:
      *a4 = v9;
      return 1LL;
    }
    if ( (unsigned int)GetCutOverTime(&CutoverTimeFields, &v17, a2, &SystemTime, &v12) )
    {
      if ( v12.QuadPart >= SystemTime.QuadPart )
      {
        if ( a2->QuadPart < SystemTime.QuadPart || a2->QuadPart >= v12.QuadPart )
          goto LABEL_10;
      }
      else if ( a2->QuadPart < SystemTime.QuadPart && a2->QuadPart >= v12.QuadPart )
      {
LABEL_10:
        v11 = 60 * v18;
LABEL_14:
        v9 = v8 + 10000000LL * v11;
        goto LABEL_4;
      }
      v11 = 60 * v16;
      goto LABEL_14;
    }
    BaseSetLastNTError(-1073741811);
  }
  return 0LL;
}
