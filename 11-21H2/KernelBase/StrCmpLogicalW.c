/*
 * XREFs of StrCmpLogicalW @ 0x18004AB90
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18004DA00 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

int __stdcall StrCmpLogicalW(PCWSTR psz1, PCWSTR psz2)
{
  __int64 v4; // rax
  const wchar_t *v5; // rbx
  __int64 SortNode; // rax
  int v7; // eax
  int v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = 1024;
  v4 = NlsValidateLocale(&v9, 0LL);
  if ( v4 && (v5 = *(const wchar_t **)(v4 + 32)) != 0LL && (DefaultSortVersion(), (SortNode = GetSortNode(v5)) != 0) )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, __int64, PCWSTR, int, _QWORD, _QWORD))(SortNode + 240))(
           SortNode,
           134217737LL,
           psz1,
           0xFFFFFFFFLL,
           psz2,
           -1,
           0LL,
           0LL);
  }
  else
  {
    SetLastError_0(0x57u);
    v7 = 0;
  }
  return v7 - 2;
}
