/*
 * XREFs of CheckEscapesW @ 0x1802D38E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B66C4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

unsigned __int64 __fastcall CheckEscapesW(char *a1, unsigned int a2)
{
  char *v2; // rdi
  unsigned __int64 result; // rax
  __int64 v4; // rsi
  __int64 v5; // rax
  HLOCAL v6; // rbx
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  while ( 1 )
  {
    result = *(unsigned __int16 *)a1;
    if ( !(_WORD)result )
      break;
    if ( (_WORD)result == 32 || (_WORD)result == 34 || (_WORD)result == 44 || (_WORD)result == 59 || (_WORD)result == 94 )
    {
      v4 = a2;
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)&v2[2 * v5] );
      result = v5 + 2;
      if ( a2 >= result )
      {
        result = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)a1, 64, a2, &hMem);
        if ( (result & 0x80000000) == 0LL )
        {
          v6 = hMem;
          StringCchCopyW((char *)hMem, v4, v2);
          StringCchPrintfW((unsigned __int16 *)v2, v4, L"\"%s\"", v6);
          return (unsigned __int64)LocalFree(v6);
        }
      }
      return result;
    }
    a1 += 2;
  }
  return result;
}
