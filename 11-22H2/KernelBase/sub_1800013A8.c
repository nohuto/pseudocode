/*
 * XREFs of sub_1800013A8 @ 0x1800013A8
 * Callers:
 *     sub_1800E78D4 @ 0x1800E78D4 (sub_1800E78D4.c)
 * Callees:
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800013A8(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const CHAR **a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        const CHAR **a10,
        const CHAR **a11,
        const CHAR **a12,
        __int64 a13)
{
  __int64 v14; // rdx
  const CHAR *v15; // r8
  __int64 v16; // rax
  int v17; // eax
  const CHAR *v18; // r8
  __int64 v19; // rax
  int v20; // eax
  const CHAR *v21; // r8
  __int64 v22; // rax
  int v23; // eax
  const CHAR *v24; // r8
  int v25; // edx
  _BYTE v27[32]; // [rsp+30h] [rbp-B1h] BYREF
  __int64 v28; // [rsp+50h] [rbp-91h]
  __int64 v29; // [rsp+58h] [rbp-89h]
  const CHAR *v30; // [rsp+60h] [rbp-81h]
  int v31; // [rsp+68h] [rbp-79h]
  int v32; // [rsp+6Ch] [rbp-75h]
  __int64 v33; // [rsp+70h] [rbp-71h]
  __int64 v34; // [rsp+78h] [rbp-69h]
  __int64 v35; // [rsp+80h] [rbp-61h]
  __int64 v36; // [rsp+88h] [rbp-59h]
  __int64 v37; // [rsp+90h] [rbp-51h]
  __int64 v38; // [rsp+98h] [rbp-49h]
  const CHAR *v39; // [rsp+A0h] [rbp-41h]
  int v40; // [rsp+A8h] [rbp-39h]
  int v41; // [rsp+ACh] [rbp-35h]
  const CHAR *v42; // [rsp+B0h] [rbp-31h]
  int v43; // [rsp+B8h] [rbp-29h]
  int v44; // [rsp+BCh] [rbp-25h]
  const CHAR *v45; // [rsp+C0h] [rbp-21h]
  int v46; // [rsp+C8h] [rbp-19h]
  int v47; // [rsp+CCh] [rbp-15h]
  __int64 v48; // [rsp+D0h] [rbp-11h]
  __int64 v49; // [rsp+D8h] [rbp-9h]

  v48 = a13;
  v14 = -1LL;
  v49 = 8LL;
  v15 = *a12;
  if ( *a12 )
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
  v46 = v17;
  v45 = v15;
  v47 = 0;
  v18 = *a11;
  if ( *a11 )
  {
    v19 = -1LL;
    do
      ++v19;
    while ( v18[v19] );
    v20 = v19 + 1;
  }
  else
  {
    v18 = pszBase;
    v20 = 1;
  }
  v43 = v20;
  v42 = v18;
  v44 = 0;
  v21 = *a10;
  if ( *a10 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( v21[v22] );
    v23 = v22 + 1;
  }
  else
  {
    v21 = pszBase;
    v23 = 1;
  }
  v40 = v23;
  v37 = a9;
  v35 = a8;
  v33 = a7;
  v39 = v21;
  v41 = 0;
  v38 = 4LL;
  v24 = *a6;
  v36 = 4LL;
  v34 = 4LL;
  if ( v24 )
  {
    do
      ++v14;
    while ( v24[v14] );
    v25 = v14 + 1;
  }
  else
  {
    v24 = pszBase;
    v25 = 1;
  }
  v28 = a5;
  v30 = v24;
  v31 = v25;
  v32 = 0;
  v29 = 4LL;
  return sub_180018604(a1, a2, 0, 0, 0xBu, (PEVENT_DATA_DESCRIPTOR)v27);
}
