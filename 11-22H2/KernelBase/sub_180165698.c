/*
 * XREFs of sub_180165698 @ 0x180165698
 * Callers:
 *     sub_18000E068 @ 0x18000E068 (sub_18000E068.c)
 * Callees:
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180165698(__int64 a1, unsigned __int8 *a2, const GUID *a3, __int64 a4, const WCHAR **a5)
{
  const WCHAR *v6; // rcx
  __int64 v7; // rax
  int v8; // edx
  _BYTE v10[32]; // [rsp+30h] [rbp-48h] BYREF
  const WCHAR *v11; // [rsp+50h] [rbp-28h]
  int v12; // [rsp+58h] [rbp-20h]
  int v13; // [rsp+5Ch] [rbp-1Ch]

  v6 = *a5;
  if ( *a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v6[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v6 = &localAppDataRelativePath;
    v8 = 2;
  }
  v11 = v6;
  v12 = v8;
  v13 = 0;
  return sub_180018604((__int64)&dword_180380290, a2, a3, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v10);
}
