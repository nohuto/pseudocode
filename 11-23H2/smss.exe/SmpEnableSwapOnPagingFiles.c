/*
 * XREFs of SmpEnableSwapOnPagingFiles
 * Callers:
 *     SmpCreatePagingFiles
 * Callees:
 *     SmpCreatePagingFile
 */

void __fastcall SmpEnableSwapOnPagingFiles(__int64 **a1, __int16 a2)
{
  __int64 *i; // rbx
  ULONG v5; // ebp

  for ( i = *a1; i != (__int64 *)a1; i = (__int64 *)*i )
  {
    if ( (*((_BYTE *)i + 92) & 1) != 0 && (a2 == 63 || *(_WORD *)(i[3] + 8) == a2) )
    {
      v5 = *((_DWORD *)i + 22) | 0x2000000;
      if ( (int)SmpCreatePagingFile((UNICODE_STRING *)i + 1, (LARGE_INTEGER)i[9], (LARGE_INTEGER)i[10], v5) >= 0 )
      {
        *((_DWORD *)i + 22) = v5;
      }
    }
  }
}
