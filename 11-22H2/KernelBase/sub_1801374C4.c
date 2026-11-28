/*
 * XREFs of sub_1801374C4 @ 0x1801374C4
 * Callers:
 *     sub_180139390 @ 0x180139390 (sub_180139390.c)
 * Callees:
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1801374C4(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        const CHAR **a13,
        const CHAR **a14)
{
  __int64 v15; // rcx
  const CHAR *v16; // r8
  __int64 v17; // rax
  int v18; // eax
  const CHAR *v19; // r8
  int v20; // ecx
  _BYTE v22[32]; // [rsp+30h] [rbp-C9h] BYREF
  __int64 v23; // [rsp+50h] [rbp-A9h]
  __int64 v24; // [rsp+58h] [rbp-A1h]
  __int64 v25; // [rsp+60h] [rbp-99h]
  __int64 v26; // [rsp+68h] [rbp-91h]
  __int64 v27; // [rsp+70h] [rbp-89h]
  __int64 v28; // [rsp+78h] [rbp-81h]
  __int64 v29; // [rsp+80h] [rbp-79h]
  __int64 v30; // [rsp+88h] [rbp-71h]
  __int64 v31; // [rsp+90h] [rbp-69h]
  __int64 v32; // [rsp+98h] [rbp-61h]
  __int64 v33; // [rsp+A0h] [rbp-59h]
  __int64 v34; // [rsp+A8h] [rbp-51h]
  __int64 v35; // [rsp+B0h] [rbp-49h]
  __int64 v36; // [rsp+B8h] [rbp-41h]
  __int64 v37; // [rsp+C0h] [rbp-39h]
  __int64 v38; // [rsp+C8h] [rbp-31h]
  const CHAR *v39; // [rsp+D0h] [rbp-29h]
  int v40; // [rsp+D8h] [rbp-21h]
  int v41; // [rsp+DCh] [rbp-1Dh]
  const CHAR *v42; // [rsp+E0h] [rbp-19h]
  int v43; // [rsp+E8h] [rbp-11h]
  int v44; // [rsp+ECh] [rbp-Dh]

  v15 = -1LL;
  v16 = *a14;
  if ( *a14 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v16 = pszBase;
    v18 = 1;
  }
  v43 = v18;
  v42 = v16;
  v44 = 0;
  v19 = *a13;
  if ( *a13 )
  {
    do
      ++v15;
    while ( v19[v15] );
    v20 = v15 + 1;
  }
  else
  {
    v19 = pszBase;
    v20 = 1;
  }
  v37 = a12;
  v35 = a11;
  v33 = a10;
  v31 = a9;
  v29 = a8;
  v27 = a7;
  v25 = a6;
  v23 = a5;
  v39 = v19;
  v40 = v20;
  v41 = 0;
  v38 = 4LL;
  v36 = 2LL;
  v34 = 4LL;
  v32 = 2LL;
  v30 = 4LL;
  v28 = 1LL;
  v26 = 1LL;
  v24 = 8LL;
  return sub_180018604(a1, a2, 0LL, 0LL, 0xCu, (PEVENT_DATA_DESCRIPTOR)v22);
}
