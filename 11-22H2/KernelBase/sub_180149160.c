/*
 * XREFs of sub_180149160 @ 0x180149160
 * Callers:
 *     NlsUpdateLocale @ 0x18013EE60 (NlsUpdateLocale.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_180140B30 @ 0x180140B30 (sub_180140B30.c)
 */

__int64 __fastcall sub_180149160(_WORD *a1, _QWORD *a2)
{
  __int64 NamedLocaleHashNode; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  _QWORD *v7; // rbx
  HANDLE *v8; // rax
  _WORD *v9; // rdx
  __int64 v10; // rax

  if ( !a1 )
    return 123LL;
  if ( !*a1 )
    return 123LL;
  NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0);
  v7 = (_QWORD *)NamedLocaleHashNode;
  if ( !NamedLocaleHashNode || (*(_BYTE *)(NamedLocaleHashNode + 76) & 0x10) != 0 )
    return 123LL;
  v8 = sub_180039910(v5, v4, v6);
  if ( !v8[2] || v8[2] != v7 )
  {
    v9 = (_WORD *)v7[4];
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    sub_180140B30(L"LocaleName", v9, v10 + 1);
  }
  *a2 = v7;
  return 0LL;
}
