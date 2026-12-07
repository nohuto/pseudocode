/*
 * XREFs of EngComputeGlyphSet
 * Callers:
 *     ?UmfdEscEngComputeGlyphSet@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     NtGdiEngComputeGlyphSet
 * Callees:
 *     cComputeGlyphSet
 *     cUnicodeRangesSupported
 */

FD_GLYPHSET *__stdcall EngComputeGlyphSet(INT nCodePage, INT nFirstChar, INT cChars)
{
  __int64 v3; // rbx
  FD_GLYPHSET *v4; // rsi
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rdi
  char *v9; // rbp
  unsigned int v10; // r14d
  FD_GLYPHSET *v11; // rax

  v3 = cChars;
  v4 = 0LL;
  if ( (unsigned int)cChars <= 0xFFFF )
  {
    if ( 3 * cChars )
    {
      v7 = (unsigned __int16 *)Win32AllocPoolZInit((unsigned int)(3 * cChars), 1936484167LL);
      v8 = v7;
      if ( v7 )
      {
        v9 = (char *)&v7[v3];
        v10 = cUnicodeRangesSupported(nCodePage, nFirstChar, v3, v7, v9);
        v11 = (FD_GLYPHSET *)EngAllocMem(0, 4 * (v3 + 4 + 4 * v10), 0x736C6747u);
        v4 = v11;
        if ( v11 )
        {
          cComputeGlyphSet((__int64)v8, (__int64)v9, v3, v10, v11);
        }
        Win32FreePool(v8);
      }
    }
  }
  return v4;
}
