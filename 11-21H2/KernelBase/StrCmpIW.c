/*
 * XREFs of StrCmpIW @ 0x180051C20
 * Callers:
 *     ChrCmpIW @ 0x180079CF0 (ChrCmpIW.c)
 * Callees:
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     IsIcuSortingDefaultEnabled @ 0x18004A320 (IsIcuSortingDefaultEnabled.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18004DA00 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

int __stdcall StrCmpIW(PCWSTR psz1, PCWSTR psz2)
{
  int v4; // ebx
  LCID *v5; // rax
  __int64 v6; // rdi
  __int128 *v7; // rax
  PVOID SortNode; // rax
  LCID v10; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  if ( (unsigned int)IsIcuSortingDefaultEnabled() )
    return CompareStringOrdinal(psz1, -1, psz2, -1, 1) - 2;
  v10 = 1024;
  v5 = NlsValidateLocale(&v10, 0);
  if ( v5
    && (v6 = *((_QWORD *)v5 + 4)) != 0
    && (v7 = DefaultSortVersion(), (SortNode = GetSortNode(v6, v7, 0LL)) != 0LL) )
  {
    v4 = (*((__int64 (__fastcall **)(PVOID, __int64, PCWSTR, __int64, PCWSTR, int, _QWORD, _QWORD))SortNode + 30))(
           SortNode,
           134217729LL,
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
  }
  return v4 - 2;
}
