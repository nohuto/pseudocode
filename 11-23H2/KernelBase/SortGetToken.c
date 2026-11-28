/*
 * XREFs of SortGetToken @ 0x1800ACE58
 * Callers:
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     IsDefaultVersion @ 0x18007C9C8 (IsDefaultVersion.c)
 *     VersionValue @ 0x1800ACEEC (VersionValue.c)
 */

__int64 __fastcall SortGetToken(unsigned __int16 *a1, unsigned __int16 **a2, __int64 a3)
{
  DWORD v5; // eax
  __int64 result; // rax
  DWORD v7; // ecx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v5 = VersionValue(&v8);
  if ( v5 )
  {
    v7 = v5;
  }
  else
  {
    *a2 = 0LL;
    if ( a1 && !*a1 && (unsigned int)IsDefaultVersion(v8) )
    {
      result = 16385LL;
      *a2 = (unsigned __int16 *)16385;
      return result;
    }
    if ( GetSortNode(a1, v8, a2) && *a2 )
      return *(unsigned int *)a2;
    v7 = 87;
  }
  SetLastError_0(v7);
  return 0LL;
}
