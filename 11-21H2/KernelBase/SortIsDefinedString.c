/*
 * XREFs of SortIsDefinedString @ 0x180110940
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     VersionValue @ 0x18007AE1C (VersionValue.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall SortIsDefinedString(
        NLS_FUNCTION Function,
        DWORD dwFlags,
        LPNLSVERSIONINFO lpVersionInformation,
        LPCWSTR lpString,
        INT cchStr)
{
  DWORD v8; // eax
  DWORD v9; // ecx
  PVOID SortNode; // rax
  __int128 *v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = (__int128 *)lpVersionInformation;
  v8 = VersionValue(&v12);
  if ( v8 )
  {
    v9 = v8;
LABEL_3:
    SetLastError_0(v9);
    return 0;
  }
  SortNode = GetSortNode((__int64)&word_1802606E0, v12, 0LL);
  if ( !SortNode )
  {
    v9 = 87;
    goto LABEL_3;
  }
  return (*((__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, LPCWSTR, INT))SortNode + 32))(
           SortNode,
           Function,
           dwFlags,
           lpString,
           cchStr);
}
