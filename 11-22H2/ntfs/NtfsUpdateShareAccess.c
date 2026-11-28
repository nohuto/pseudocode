/*
 * XREFs of NtfsUpdateShareAccess @ 0x1C021918C
 * Callers:
 *     NtfsOpenAttribute @ 0x1C010B940 (NtfsOpenAttribute.c)
 * Callees:
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00E6048 (NtfsSyncLinkShareAccessInternal.c)
 */

__int64 __fastcall NtfsUpdateShareAccess(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdi
  __int64 v7; // r9
  int v8; // eax
  _DWORD *v9; // rcx
  int v10; // eax
  __int64 result; // rax

  v6 = 0LL;
  v7 = 0LL;
  if ( (a2 & 3) != 0 && (a2 & 1) != 0 )
  {
    if ( !a4 )
    {
      if ( !*(_WORD *)(a3 + 256)
        && ((v8 = *(_DWORD *)(a3 + 248), v8 == 128) || !v8 && (*(_DWORD *)(a3 + 192) & 0x10) != 0)
        || *(_DWORD *)(a3 + 248) == 160 )
      {
        *(_BYTE *)(a1 + 76) = 0;
        *(_BYTE *)(a1 + 79) = 1;
      }
      goto LABEL_17;
    }
    v9 = (_DWORD *)(a3 + 248);
  }
  else
  {
    v9 = (_DWORD *)(a3 + 248);
    if ( !a4 )
      goto LABEL_17;
  }
  v6 = a4 + 36;
  if ( *(_WORD *)(a3 + 256)
    || (v9 = (_DWORD *)(a3 + 248), v10 = *(_DWORD *)(a3 + 248), v10 != 128)
    && (v10 || (*(_DWORD *)(a3 + 192) & 0x10) == 0) )
  {
    if ( *v9 != 160 )
      v7 = 128LL;
  }
LABEL_17:
  result = IoUpdateLinkShareAccessEx(a1, a3 + 220, v6, v7);
  if ( v6 )
  {
    result = *(_QWORD *)(a4 + 192);
    if ( (unsigned __int8)((*(_BYTE *)(result + 65) & 3) - 1) <= 1u )
      return NtfsSyncLinkShareAccessInternal(a4, *(_QWORD *)(a4 + 48), 0);
  }
  return result;
}
