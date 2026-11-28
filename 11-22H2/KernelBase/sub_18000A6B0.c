/*
 * XREFs of sub_18000A6B0 @ 0x18000A6B0
 * Callers:
 *     sub_18000ABB4 @ 0x18000ABB4 (sub_18000ABB4.c)
 * Callees:
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000A6B0(int a1, int a2, int a3, int a4, const WCHAR **a5, const WCHAR **a6)
{
  __int64 v8; // rcx
  int v11; // r9d
  const WCHAR *v12; // rdx
  __int64 v13; // rax
  int v14; // r8d
  const WCHAR *v15; // rdx
  _BYTE v17[32]; // [rsp+30h] [rbp-68h] BYREF
  const WCHAR *v18; // [rsp+50h] [rbp-48h]
  int v19; // [rsp+58h] [rbp-40h]
  int v20; // [rsp+5Ch] [rbp-3Ch]
  const WCHAR *v21; // [rsp+60h] [rbp-38h]
  int v22; // [rsp+68h] [rbp-30h]
  int v23; // [rsp+6Ch] [rbp-2Ch]

  v8 = -1LL;
  v11 = 2;
  v12 = *a6;
  if ( *a6 )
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
  v21 = v12;
  v22 = v14;
  v23 = 0;
  v15 = *a5;
  if ( *a5 )
  {
    do
      ++v8;
    while ( v15[v8] );
    v11 = 2 * v8 + 2;
  }
  else
  {
    v15 = &localAppDataRelativePath;
  }
  v18 = v15;
  v19 = v11;
  v20 = 0;
  return sub_180018604(a1, a2, a3, a4, 4u, (PEVENT_DATA_DESCRIPTOR)v17);
}
