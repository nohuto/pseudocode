/*
 * XREFs of CheckEscapesW @ 0x1802847A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180070AFC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

int __fastcall CheckEscapesW(char *a1, unsigned int a2)
{
  char *v2; // rdi
  unsigned __int64 v3; // rax
  __int64 v4; // rsi
  __int64 v5; // rax
  HLOCAL v6; // rbx
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  while ( 1 )
  {
    LODWORD(v3) = *(unsigned __int16 *)a1;
    if ( !(_WORD)v3 )
      break;
    if ( (_WORD)v3 == 32 || (_WORD)v3 == 34 || (_WORD)v3 == 44 || (_WORD)v3 == 59 || (_WORD)v3 == 94 )
    {
      v4 = a2;
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)&v2[2 * v5] );
      v3 = v5 + 2;
      if ( a2 >= v3 )
      {
        LODWORD(v3) = _AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 0x40u, a2, &hMem);
        if ( (v3 & 0x80000000) == 0LL )
        {
          v6 = hMem;
          StringCchCopyW((char *)hMem, v4, v2);
          StringCchPrintfW((unsigned __int16 *)v2, v4, L"\"%s\"", v6);
          LODWORD(v3) = (unsigned int)LocalFree(v6);
        }
      }
      return v3;
    }
    a1 += 2;
  }
  return v3;
}
