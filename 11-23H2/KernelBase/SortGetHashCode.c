/*
 * XREFs of SortGetHashCode @ 0x180143534
 * Callers:
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     VersionValue @ 0x1800ACEEC (VersionValue.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SortGetHashCode(
        unsigned __int16 *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  __int64 v8; // rbx
  DWORD v13; // eax
  DWORD v14; // ecx
  _QWORD *SortNode; // rax
  _QWORD *v16; // r11
  __int64 (__fastcall *v17)(_QWORD *, _QWORD, __int64, _QWORD, __int64); // rax

  v8 = a8;
  if ( a8 && (a1 || a6) )
  {
LABEL_9:
    v14 = 87;
    goto LABEL_10;
  }
  v13 = VersionValue((__int128 **)&a6);
  if ( !v13 )
  {
    SortNode = GetSortNode(a1, a6, (unsigned __int16 **)((unsigned __int64)&a8 & -(__int64)(v8 != 0)));
    v16 = SortNode;
    if ( SortNode )
    {
      v17 = (__int64 (__fastcall *)(_QWORD *, _QWORD, __int64, _QWORD, __int64))SortNode[33];
      if ( v17 )
        return v17(v16, a2, a3, a4, a5);
    }
    goto LABEL_9;
  }
  v14 = v13;
LABEL_10:
  SetLastError_0(v14);
  return 0LL;
}
