/*
 * XREFs of QueryRegDefaultSortingVersion @ 0x1800336BC
 * Callers:
 *     StrCmpW @ 0x18004AC50 (StrCmpW.c)
 *     StrStrIW @ 0x18004AF60 (StrStrIW.c)
 *     SortFindString @ 0x18004B440 (SortFindString.c)
 *     CompareStringA @ 0x18004B810 (CompareStringA.c)
 *     SortCompareString @ 0x18004C530 (SortCompareString.c)
 *     LCMapStringEx @ 0x18004CF00 (LCMapStringEx.c)
 *     DefaultSortVersion @ 0x18004DA00 (DefaultSortVersion.c)
 *     IsDefaultVersion @ 0x18004DA80 (IsDefaultVersion.c)
 * Callees:
 *     NlsConvertStringToIntegerW @ 0x1800337A4 (NlsConvertStringToIntegerW.c)
 *     OpenSortingKey @ 0x180035E64 (OpenSortingKey.c)
 *     QueryRegValue @ 0x180039860 (QueryRegValue.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall QueryRegDefaultSortingVersion(__int64 a1)
{
  unsigned __int64 v1; // rbp
  HANDLE v3; // rcx
  _WORD *v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax
  __int64 v7; // [rsp+50h] [rbp+0h] BYREF

  v1 = (unsigned __int64)&v7 & 0xFFFFFFFFFFFFFFE0uLL;
  if ( !(unsigned int)OpenSortingKey() )
    return 0LL;
  v3 = hSortingKey;
  *(_QWORD *)v1 = v1 + 32;
  if ( (unsigned int)QueryRegValue(v3, 1, 0LL) )
    return 0LL;
  v4 = (_WORD *)(*(unsigned int *)(*(_QWORD *)v1 + 8LL) + *(_QWORD *)v1);
  if ( !*v4 )
    return 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  if ( v5 != 8 || !(unsigned int)NlsConvertStringToIntegerW(v4, 16LL, 8LL, a1 + 4) )
    return 0LL;
  result = 1LL;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a1 + 4);
  return result;
}
