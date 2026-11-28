/*
 * XREFs of StrCmpLogicalW @ 0x180039D50
 * Callers:
 *     <none>
 * Callees:
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     VersionValue @ 0x18003AE60 (VersionValue.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall StrCmpLogicalW(PCWSTR psz1, PCWSTR psz2)
{
  __int16 *v4; // rdi
  int v5; // ebx
  DWORD v7; // eax
  PVOID SortNode; // rax
  __int128 *v9; // [rsp+70h] [rbp+18h] BYREF

  v4 = (__int16 *)InternalLcidToName(0x400u, 0);
  if ( v4 )
  {
    v5 = 0;
    v9 = 0LL;
    v7 = VersionValue(&v9);
    if ( v7 )
    {
      SetLastError_0(v7);
    }
    else
    {
      SortNode = GetSortNode(v4, v9, 0LL);
      if ( SortNode )
        v5 = (*((__int64 (__fastcall **)(PVOID, __int64, PCWSTR, __int64, PCWSTR, int, _QWORD, _QWORD))SortNode + 30))(
               SortNode,
               134217737LL,
               psz1,
               0xFFFFFFFFLL,
               psz2,
               -1,
               0LL,
               0LL);
      else
        SetLastError_0(0x57u);
    }
  }
  else
  {
    SetLastError_0(0x57u);
    v5 = 0;
  }
  return v5 - 2;
}
