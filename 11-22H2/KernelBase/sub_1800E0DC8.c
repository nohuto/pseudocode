/*
 * XREFs of sub_1800E0DC8 @ 0x1800E0DC8
 * Callers:
 *     sub_1800E077C @ 0x1800E077C (sub_1800E077C.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_1800DFC64 @ 0x1800DFC64 (sub_1800DFC64.c)
 *     sub_180174560 @ 0x180174560 (sub_180174560.c)
 */

char __fastcall sub_1800E0DC8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int16 a8)
{
  _DWORD *v12; // rax
  int v13; // r10d
  __int64 v15; // [rsp+68h] [rbp-49h] BYREF
  __int64 v16; // [rsp+70h] [rbp-41h] BYREF
  __int16 v17; // [rsp+78h] [rbp-39h]
  __int64 v18; // [rsp+80h] [rbp-31h] BYREF
  __int16 v19; // [rsp+88h] [rbp-29h]
  __int64 v20; // [rsp+90h] [rbp-21h] BYREF
  __int16 v21; // [rsp+98h] [rbp-19h]
  __int64 v22; // [rsp+A0h] [rbp-11h] BYREF
  __int16 v23; // [rsp+A8h] [rbp-9h]
  __int64 v24; // [rsp+B0h] [rbp-1h] BYREF
  __int16 v25; // [rsp+B8h] [rbp+7h]
  __int64 v26; // [rsp+C0h] [rbp+Fh] BYREF
  __int16 v27; // [rsp+C8h] [rbp+17h]
  __int64 v28; // [rsp+D0h] [rbp+1Fh] BYREF
  __int16 v29; // [rsp+D8h] [rbp+27h]

  v12 = (_DWORD *)sub_1800DFC64(a1);
  if ( *v12 > 5u )
  {
    LOBYTE(v12) = sub_18000AE20((__int64)v12, 0x800000000000LL);
    if ( (_BYTE)v12 )
    {
      v18 = a6;
      v20 = a5;
      v16 = a7;
      v17 = a8;
      v19 = a8;
      v21 = a8;
      v23 = a8;
      v25 = a8;
      v27 = a8;
      v29 = a8;
      v22 = a4;
      v24 = a3;
      v26 = a2;
      v28 = a1;
      v15 = 50331648LL;
      LOBYTE(v12) = sub_180174560(
                      v13,
                      (__int64)&v15,
                      (__int64)&v28,
                      (__int64)&v26,
                      (__int64)&v24,
                      (__int64)&v22,
                      (__int64)&v20,
                      (__int64)&v18,
                      (__int64)&v16);
    }
  }
  return (char)v12;
}
