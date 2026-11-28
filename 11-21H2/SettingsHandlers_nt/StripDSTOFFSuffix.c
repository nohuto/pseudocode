/*
 * XREFs of StripDSTOFFSuffix @ 0x1801F2D40
 * Callers:
 *     ExtractTimeZoneId @ 0x1801F230C (ExtractTimeZoneId.c)
 *     SetSystemTimeZone @ 0x1801F34E8 (SetSystemTimeZone.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001BFE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall StripDSTOFFSuffix(char *a1, char *a2, unsigned int a3, _DWORD *a4)
{
  int v5; // edi
  __int64 v6; // r11
  unsigned __int64 v7; // rcx
  __int64 v8; // rbx

  *a4 = 0;
  v5 = StringCchCopyW(a2, a3, a1);
  if ( v5 >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(v6 + 2 * v7) );
    if ( v7 > 7 )
    {
      v8 = v6 + 2 * v7;
      if ( CompareStringOrdinal((LPCWCH)(v8 - 14), -1, L"_dstoff", -1, 1) == 2 )
      {
        *(_WORD *)(v8 - 14) = 0;
        *a4 = 1;
      }
    }
  }
  return (unsigned int)v5;
}
