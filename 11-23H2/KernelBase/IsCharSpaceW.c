/*
 * XREFs of IsCharSpaceW @ 0x1800634A0
 * Callers:
 *     IsCharSpaceA @ 0x18012B7F0 (IsCharSpaceA.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsCharSpaceW(WCHAR wch)
{
  unsigned __int8 v1; // dl
  char v2; // r8
  int v3; // eax
  unsigned __int8 *v4; // rcx

  v1 = wch;
  v2 = wch;
  v3 = HIBYTE(wch);
  if ( v3 )
  {
    if ( v3 == 32 )
    {
      v4 = (unsigned __int8 *)&unk_1802C4EB8;
    }
    else if ( v3 == 48 )
    {
      v4 = (unsigned __int8 *)&unk_1802C4EC0;
    }
    else
    {
      v4 = (unsigned __int8 *)&abIndex;
      if ( v3 == 254 )
        v4 = (unsigned __int8 *)&unk_1802C4EC8;
    }
  }
  else
  {
    v4 = (unsigned __int8 *)&unk_1802C4EB0;
  }
  return ((unsigned int)adwData[v4[v1 >> 5]] >> (v2 & 0x1F)) & 1;
}
