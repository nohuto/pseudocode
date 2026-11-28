/*
 * XREFs of EnableCallback @ 0x1C003B5A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C003C85C @ 0x1C003C85C (sub_1C003C85C.c)
 */

void __fastcall EnableCallback(LPCGUID SourceId, __int64 ControlCode, __int64 Level, ULONGLONG MatchAnyKeyword)
{
  if ( (_DWORD)ControlCode )
  {
    dword_1C00497A8 = 1;
    if ( (MatchAnyKeyword & 4) != 0 && MatchAnyKeyword != -1LL )
      dword_1C004979C = 1;
    sub_1C003C85C(SourceId, ControlCode, Level);
  }
  else
  {
    dword_1C00497A8 = 0;
    dword_1C004979C = 0;
  }
}
