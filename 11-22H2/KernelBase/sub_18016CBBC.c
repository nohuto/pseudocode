/*
 * XREFs of sub_18016CBBC @ 0x18016CBBC
 * Callers:
 *     PerfStopProvider @ 0x180074D30 (PerfStopProvider.c)
 *     PerfStartProviderEx @ 0x180074EA0 (PerfStartProviderEx.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18016CB5C @ 0x18016CB5C (sub_18016CB5C.c)
 */

ULONG __fastcall sub_18016CBBC(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, __int64 a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+48h] [rbp-30h]
  int v7; // [rsp+4Ch] [rbp-2Ch]
  __int64 v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]
  int v11; // [rsp+90h] [rbp+18h] BYREF

  v11 = a3;
  v5[2] = &v11;
  v7 = 0;
  v6 = 4;
  v8 = a4;
  v10 = 0;
  v9 = 16;
  return sub_18016CB5C(qword_180380140, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
}
