/*
 * XREFs of SortGetToken @ 0x18007AD88
 * Callers:
 *     LCMapStringEx @ 0x18004CF00 (LCMapStringEx.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     IsDefaultVersion @ 0x18004DA80 (IsDefaultVersion.c)
 *     VersionValue @ 0x18007AE1C (VersionValue.c)
 */

__int64 __fastcall SortGetToken(_WORD *a1, STRSAFE_LPCWSTR *a2, __int128 *a3)
{
  DWORD v5; // eax
  __int64 result; // rax
  DWORD v7; // ecx
  __int128 *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v5 = VersionValue(&v8);
  if ( v5 )
  {
    v7 = v5;
  }
  else
  {
    *a2 = 0LL;
    if ( a1 && !*a1 && (unsigned int)IsDefaultVersion((__int64)v8) )
    {
      result = 16385LL;
      *a2 = (STRSAFE_LPCWSTR)16385;
      return result;
    }
    if ( GetSortNode((__int64)a1, v8, a2) && *a2 )
      return *(unsigned int *)a2;
    v7 = 87;
  }
  SetLastError_0(v7);
  return 0LL;
}
