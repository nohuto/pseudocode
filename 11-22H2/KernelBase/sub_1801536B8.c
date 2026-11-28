/*
 * XREFs of sub_1801536B8 @ 0x1801536B8
 * Callers:
 *     sub_180018B4C @ 0x180018B4C (sub_180018B4C.c)
 * Callees:
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1801536B8(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        __int64 a6,
        __int64 a7,
        const WCHAR **a8)
{
  __int64 v10; // rcx
  int v11; // r9d
  const WCHAR *v12; // rdx
  __int64 v13; // rax
  int v14; // r8d
  const WCHAR *v15; // rdx
  _BYTE v17[32]; // [rsp+30h] [rbp-39h] BYREF
  const WCHAR *v18; // [rsp+50h] [rbp-19h]
  int v19; // [rsp+58h] [rbp-11h]
  int v20; // [rsp+5Ch] [rbp-Dh]
  __int64 v21; // [rsp+60h] [rbp-9h]
  __int64 v22; // [rsp+68h] [rbp-1h]
  __int64 v23; // [rsp+70h] [rbp+7h]
  __int64 v24; // [rsp+78h] [rbp+Fh]
  const WCHAR *v25; // [rsp+80h] [rbp+17h]
  int v26; // [rsp+88h] [rbp+1Fh]
  int v27; // [rsp+8Ch] [rbp+23h]

  v10 = -1LL;
  v11 = 2;
  v12 = *a8;
  if ( *a8 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v12 = &localAppDataRelativePath;
    v14 = 2;
  }
  v23 = a7;
  v21 = a6;
  v25 = v12;
  v26 = v14;
  v27 = 0;
  v15 = *a5;
  v24 = 4LL;
  v22 = 4LL;
  if ( v15 )
  {
    do
      ++v10;
    while ( v15[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v15 = &localAppDataRelativePath;
  }
  v18 = v15;
  v19 = v11;
  v20 = 0;
  return sub_180018604(a1, a2, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v17);
}
