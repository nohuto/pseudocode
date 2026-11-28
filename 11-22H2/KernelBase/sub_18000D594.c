/*
 * XREFs of sub_18000D594 @ 0x18000D594
 * Callers:
 *     TzSpecificLocalTimeToSystemTime @ 0x18000C1B0 (TzSpecificLocalTimeToSystemTime.c)
 *     LocalFileTimeToLocalSystemTime @ 0x18017BFB0 (LocalFileTimeToLocalSystemTime.c)
 *     LocalSystemTimeToLocalFileTime @ 0x18017C040 (LocalSystemTimeToLocalFileTime.c)
 * Callees:
 *     sub_18000C3D0 @ 0x18000C3D0 (sub_18000C3D0.c)
 *     sub_18000C6F4 @ 0x18000C6F4 (sub_18000C6F4.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000D594(__int64 a1, LARGE_INTEGER *a2, unsigned __int16 a3, __int64 *a4)
{
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rax
  LARGE_INTEGER v10; // [rsp+30h] [rbp-99h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+38h] [rbp-91h] BYREF
  _DWORD v12[17]; // [rsp+40h] [rbp-89h] BYREF
  _TIME_FIELDS CutoverTimeFields; // [rsp+84h] [rbp-45h] BYREF
  int v14; // [rsp+94h] [rbp-35h]
  _TIME_FIELDS v15; // [rsp+D8h] [rbp+Fh] BYREF
  int v16; // [rsp+E8h] [rbp+1Fh]

  if ( (unsigned int)sub_18000C6F4(a3, a1, (__int64)v12) )
  {
    v6 = 600000000LL * v12[0];
    if ( !CutoverTimeFields.Month || !v15.Month )
    {
      v8 = 600000000LL * v12[0];
      goto LABEL_10;
    }
    if ( (unsigned int)sub_18000C3D0(&CutoverTimeFields, &v15, a2, &SystemTime, &v10) )
    {
      if ( v10.QuadPart >= SystemTime.QuadPart )
      {
        if ( a2->QuadPart < SystemTime.QuadPart || a2->QuadPart >= v10.QuadPart )
          goto LABEL_8;
      }
      else if ( a2->QuadPart >= v10.QuadPart && a2->QuadPart < SystemTime.QuadPart )
      {
LABEL_8:
        v7 = 60 * v16;
LABEL_9:
        v8 = v6 + 10000000LL * v7;
LABEL_10:
        *a4 = v8;
        return 1LL;
      }
      v7 = 60 * v14;
      goto LABEL_9;
    }
    sub_18002BF60(3221225485LL);
  }
  return 0LL;
}
