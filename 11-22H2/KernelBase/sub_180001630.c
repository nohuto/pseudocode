/*
 * XREFs of sub_180001630 @ 0x180001630
 * Callers:
 *     sub_1800E7C94 @ 0x1800E7C94 (sub_1800E7C94.c)
 *     sub_1800E7D40 @ 0x1800E7D40 (sub_1800E7D40.c)
 *     sub_1800E7DEC @ 0x1800E7DEC (sub_1800E7DEC.c)
 * Callees:
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180001630(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const CHAR **a6,
        const CHAR **a7,
        __int64 a8)
{
  __int64 v10; // rcx
  const CHAR *v11; // rdx
  __int64 v12; // rax
  int v13; // eax
  const CHAR *v14; // rdx
  int v15; // ecx
  _BYTE v17[32]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v18; // [rsp+50h] [rbp-19h]
  __int64 v19; // [rsp+58h] [rbp-11h]
  const CHAR *v20; // [rsp+60h] [rbp-9h]
  int v21; // [rsp+68h] [rbp-1h]
  int v22; // [rsp+6Ch] [rbp+3h]
  const CHAR *v23; // [rsp+70h] [rbp+7h]
  int v24; // [rsp+78h] [rbp+Fh]
  int v25; // [rsp+7Ch] [rbp+13h]
  __int64 v26; // [rsp+80h] [rbp+17h]
  __int64 v27; // [rsp+88h] [rbp+1Fh]

  v26 = a8;
  v10 = -1LL;
  v27 = 8LL;
  v11 = *a7;
  if ( *a7 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( v11[v12] );
    v13 = v12 + 1;
  }
  else
  {
    v11 = pszBase;
    v13 = 1;
  }
  v24 = v13;
  v23 = v11;
  v25 = 0;
  v14 = *a6;
  if ( *a6 )
  {
    do
      ++v10;
    while ( v14[v10] );
    v15 = v10 + 1;
  }
  else
  {
    v14 = pszBase;
    v15 = 1;
  }
  v18 = a5;
  v20 = v14;
  v21 = v15;
  v22 = 0;
  v19 = 4LL;
  return sub_180018604(a1, a2, 0, 0, 6u, (PEVENT_DATA_DESCRIPTOR)v17);
}
