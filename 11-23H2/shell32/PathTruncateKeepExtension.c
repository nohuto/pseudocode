/*
 * XREFs of PathTruncateKeepExtension @ 0x1802D4A5C
 * Callers:
 *     PathCleanupSpecEx @ 0x1802D39D8 (PathCleanupSpecEx.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall PathTruncateKeepExtension(__int64 a1, const WCHAR *a2)
{
  char *ExtensionW; // rax
  unsigned int v5; // ebx
  __int64 v6; // r9
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rcx

  ExtensionW = (char *)PathFindExtensionW(a2);
  v5 = 0;
  if ( !ExtensionW )
    return 0LL;
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( *(_WORD *)&ExtensionW[2 * v7] );
  do
    ++v6;
  while ( *(_WORD *)(a1 + 2 * v6) );
  v8 = 255 - v6;
  if ( v7 + ((ExtensionW - (char *)a2) >> 1) <= 255 - v6 || v8 < 0x1E || v8 <= v7 )
    return 0LL;
  LOBYTE(v5) = (int)StringCchCopyW((char *)&a2[v8 - v7], v7 - v8 + 260, ExtensionW) >= 0;
  return v5;
}
