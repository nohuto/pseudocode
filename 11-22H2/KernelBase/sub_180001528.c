/*
 * XREFs of sub_180001528 @ 0x180001528
 * Callers:
 *     sub_1800E7A00 @ 0x1800E7A00 (sub_1800E7A00.c)
 *     sub_1800E7ADC @ 0x1800E7ADC (sub_1800E7ADC.c)
 *     sub_1800E7BB8 @ 0x1800E7BB8 (sub_1800E7BB8.c)
 *     sub_1800E7E98 @ 0x1800E7E98 (sub_1800E7E98.c)
 * Callees:
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180001528(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const CHAR **a6,
        __int64 a7,
        __int64 a8,
        const CHAR **a9,
        __int64 a10)
{
  __int64 v12; // rcx
  const CHAR *v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  const CHAR *v16; // rdx
  int v17; // ecx
  _BYTE v19[32]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v20; // [rsp+50h] [rbp-49h]
  __int64 v21; // [rsp+58h] [rbp-41h]
  const CHAR *v22; // [rsp+60h] [rbp-39h]
  int v23; // [rsp+68h] [rbp-31h]
  int v24; // [rsp+6Ch] [rbp-2Dh]
  __int64 v25; // [rsp+70h] [rbp-29h]
  __int64 v26; // [rsp+78h] [rbp-21h]
  __int64 v27; // [rsp+80h] [rbp-19h]
  __int64 v28; // [rsp+88h] [rbp-11h]
  const CHAR *v29; // [rsp+90h] [rbp-9h]
  int v30; // [rsp+98h] [rbp-1h]
  int v31; // [rsp+9Ch] [rbp+3h]
  __int64 v32; // [rsp+A0h] [rbp+7h]
  __int64 v33; // [rsp+A8h] [rbp+Fh]

  v32 = a10;
  v12 = -1LL;
  v33 = 8LL;
  v13 = *a9;
  if ( *a9 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    v15 = v14 + 1;
  }
  else
  {
    v13 = pszBase;
    v15 = 1;
  }
  v30 = v15;
  v27 = a8;
  v25 = a7;
  v29 = v13;
  v31 = 0;
  v28 = 4LL;
  v16 = *a6;
  v26 = 4LL;
  if ( v16 )
  {
    do
      ++v12;
    while ( v16[v12] );
    v17 = v12 + 1;
  }
  else
  {
    v16 = pszBase;
    v17 = 1;
  }
  v20 = a5;
  v22 = v16;
  v23 = v17;
  v24 = 0;
  v21 = 4LL;
  return sub_180018604(a1, a2, 0, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v19);
}
