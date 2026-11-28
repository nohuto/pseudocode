/*
 * XREFs of IsCharSpaceW @ 0x1800635B0
 * Callers:
 *     IsCharSpaceA @ 0x180132F00 (IsCharSpaceA.c)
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
      v4 = (unsigned __int8 *)&unk_1802CCC98;
    }
    else if ( v3 == 48 )
    {
      v4 = (unsigned __int8 *)&unk_1802CCCA0;
    }
    else
    {
      v4 = (unsigned __int8 *)&unk_1802CCBA0;
      if ( v3 == 254 )
        v4 = (unsigned __int8 *)&unk_1802CCCA8;
    }
  }
  else
  {
    v4 = (unsigned __int8 *)&unk_1802CCC90;
  }
  return ((unsigned int)dword_1802CCEB0[v4[v1 >> 5]] >> (v2 & 0x1F)) & 1;
}
