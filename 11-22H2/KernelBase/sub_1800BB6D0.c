/*
 * XREFs of sub_1800BB6D0 @ 0x1800BB6D0
 * Callers:
 *     sub_1800DF218 @ 0x1800DF218 (sub_1800DF218.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800DFC64 @ 0x1800DFC64 (sub_1800DFC64.c)
 */

char __fastcall sub_1800BB6D0(int *a1, char *a2, __int16 *a3, int *a4, int *a5)
{
  _DWORD *v9; // rax
  __int64 v10; // r10
  char v12; // [rsp+38h] [rbp-61h] BYREF
  __int16 v13; // [rsp+3Ah] [rbp-5Fh] BYREF
  int v14; // [rsp+3Ch] [rbp-5Dh] BYREF
  int v15; // [rsp+40h] [rbp-59h] BYREF
  int v16; // [rsp+44h] [rbp-55h] BYREF
  __int64 v17; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v18[32]; // [rsp+58h] [rbp-41h] BYREF
  int *v19; // [rsp+78h] [rbp-21h]
  __int64 v20; // [rsp+80h] [rbp-19h]
  char *v21; // [rsp+88h] [rbp-11h]
  __int64 v22; // [rsp+90h] [rbp-9h]
  __int16 *v23; // [rsp+98h] [rbp-1h]
  __int64 v24; // [rsp+A0h] [rbp+7h]
  int *v25; // [rsp+A8h] [rbp+Fh]
  __int64 v26; // [rsp+B0h] [rbp+17h]
  int *v27; // [rsp+B8h] [rbp+1Fh]
  __int64 v28; // [rsp+C0h] [rbp+27h]
  __int64 *v29; // [rsp+C8h] [rbp+2Fh]
  __int64 v30; // [rsp+D0h] [rbp+37h]

  v9 = (_DWORD *)sub_1800DFC64();
  if ( *v9 > 5u )
  {
    LOBYTE(v9) = sub_18000AE20((__int64)v9, 0x400000000000LL);
    if ( (_BYTE)v9 )
    {
      v30 = 8LL;
      v17 = 0x1000000LL;
      v28 = 4LL;
      v14 = *a5;
      v15 = *a4;
      v13 = *a3;
      v12 = *a2;
      v16 = *a1;
      v29 = &v17;
      v27 = &v14;
      v25 = &v15;
      v23 = &v13;
      v21 = &v12;
      v19 = &v16;
      v26 = 4LL;
      v24 = 2LL;
      v22 = 1LL;
      v20 = 4LL;
      LOBYTE(v9) = sub_180018604(v10, (unsigned __int8 *)dword_18034A514, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v18);
    }
  }
  return (char)v9;
}
