/*
 * XREFs of sub_180137890 @ 0x180137890
 * Callers:
 *     sub_18013987C @ 0x18013987C (sub_18013987C.c)
 * Callees:
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180137890(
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
        const CHAR **a12,
        const CHAR **a13)
{
  __int64 v14; // rcx
  const CHAR *v15; // r8
  __int64 v16; // rax
  int v17; // eax
  const CHAR *v18; // r8
  int v19; // ecx
  _BYTE v21[32]; // [rsp+30h] [rbp-B1h] BYREF
  __int64 v22; // [rsp+50h] [rbp-91h]
  __int64 v23; // [rsp+58h] [rbp-89h]
  __int64 v24; // [rsp+60h] [rbp-81h]
  __int64 v25; // [rsp+68h] [rbp-79h]
  __int64 v26; // [rsp+70h] [rbp-71h]
  __int64 v27; // [rsp+78h] [rbp-69h]
  __int64 v28; // [rsp+80h] [rbp-61h]
  __int64 v29; // [rsp+88h] [rbp-59h]
  __int64 v30; // [rsp+90h] [rbp-51h]
  __int64 v31; // [rsp+98h] [rbp-49h]
  __int64 v32; // [rsp+A0h] [rbp-41h]
  __int64 v33; // [rsp+A8h] [rbp-39h]
  __int64 v34; // [rsp+B0h] [rbp-31h]
  __int64 v35; // [rsp+B8h] [rbp-29h]
  const CHAR *v36; // [rsp+C0h] [rbp-21h]
  int v37; // [rsp+C8h] [rbp-19h]
  int v38; // [rsp+CCh] [rbp-15h]
  const CHAR *v39; // [rsp+D0h] [rbp-11h]
  int v40; // [rsp+D8h] [rbp-9h]
  int v41; // [rsp+DCh] [rbp-5h]

  v14 = -1LL;
  v15 = *a13;
  if ( *a13 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( v15[v16] );
    v17 = v16 + 1;
  }
  else
  {
    v15 = pszBase;
    v17 = 1;
  }
  v40 = v17;
  v39 = v15;
  v41 = 0;
  v18 = *a12;
  if ( *a12 )
  {
    do
      ++v14;
    while ( v18[v14] );
    v19 = v14 + 1;
  }
  else
  {
    v18 = pszBase;
    v19 = 1;
  }
  v34 = a11;
  v32 = a10;
  v30 = a9;
  v28 = a8;
  v26 = a7;
  v24 = a6;
  v22 = a5;
  v36 = v18;
  v37 = v19;
  v38 = 0;
  v35 = 4LL;
  v33 = 2LL;
  v31 = 2LL;
  v29 = 4LL;
  v27 = 1LL;
  v25 = 1LL;
  v23 = 8LL;
  return sub_180018604(a1, a2, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)v21);
}
