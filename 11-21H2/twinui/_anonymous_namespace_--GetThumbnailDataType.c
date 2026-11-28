/*
 * XREFs of _anonymous_namespace_::GetThumbnailDataType @ 0x1802CD430
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x1802D0610 (-SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall anonymous_namespace_::GetThumbnailDataType(int *a1, unsigned int a2)
{
  int v2; // eax
  int v3; // ecx
  int result; // eax
  bool v5; // zf
  int pszStr1; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 < 0xC )
    return 2;
  v2 = *a1;
  v3 = a1[1] * a1[2];
  pszStr1 = v2;
  if ( a2 - 12 != 4 * v3 )
    return 2;
  result = StrCmpNCA((LPCSTR)&pszStr1, "NTPW", 4);
  if ( result )
  {
    v5 = StrCmpNCA((LPCSTR)&pszStr1, "NTTS", 4) == 0;
    result = 1;
    if ( !v5 )
      return 2;
  }
  return result;
}
