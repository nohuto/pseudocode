/*
 * XREFs of sub_18005FD00 @ 0x18005FD00
 * Callers:
 *     sub_18005FC90 @ 0x18005FC90 (sub_18005FC90.c)
 *     sub_180165B80 @ 0x180165B80 (sub_180165B80.c)
 *     sub_180165C00 @ 0x180165C00 (sub_180165C00.c)
 *     sub_180165C80 @ 0x180165C80 (sub_180165C80.c)
 *     sub_180165D00 @ 0x180165D00 (sub_180165D00.c)
 *     sub_180165D80 @ 0x180165D80 (sub_180165D80.c)
 *     sub_180165E00 @ 0x180165E00 (sub_180165E00.c)
 *     sub_180165E80 @ 0x180165E80 (sub_180165E80.c)
 *     sub_180165F00 @ 0x180165F00 (sub_180165F00.c)
 *     sub_180165F80 @ 0x180165F80 (sub_180165F80.c)
 *     sub_180166000 @ 0x180166000 (sub_180166000.c)
 * Callees:
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18005FD00(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        const CHAR **a6,
        const CHAR **a7,
        __int64 a8)
{
  __int64 v9; // rcx
  const CHAR *v10; // rdx
  int v11; // eax
  const CHAR *v12; // rdx
  int v13; // ecx
  __int64 v15; // rax
  _BYTE v16[32]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+50h] [rbp-19h]
  __int64 v18; // [rsp+58h] [rbp-11h]
  const CHAR *v19; // [rsp+60h] [rbp-9h]
  int v20; // [rsp+68h] [rbp-1h]
  int v21; // [rsp+6Ch] [rbp+3h]
  const CHAR *v22; // [rsp+70h] [rbp+7h]
  int v23; // [rsp+78h] [rbp+Fh]
  int v24; // [rsp+7Ch] [rbp+13h]
  __int64 v25; // [rsp+80h] [rbp+17h]
  __int64 v26; // [rsp+88h] [rbp+1Fh]

  v25 = a8;
  v9 = -1LL;
  v26 = 4LL;
  v10 = *a7;
  if ( *a7 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( v10[v15] );
    v11 = v15 + 1;
  }
  else
  {
    v10 = pszBase;
    v11 = 1;
  }
  v23 = v11;
  v22 = v10;
  v24 = 0;
  v12 = *a6;
  if ( *a6 )
  {
    do
      ++v9;
    while ( v12[v9] );
    v13 = v9 + 1;
  }
  else
  {
    v12 = pszBase;
    v13 = 1;
  }
  v17 = a5;
  v19 = v12;
  v20 = v13;
  v21 = 0;
  v18 = 4LL;
  return sub_180018604((__int64)&dword_180380290, a2, a3, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v16);
}
