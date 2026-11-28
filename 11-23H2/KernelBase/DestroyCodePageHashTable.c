/*
 * XREFs of DestroyCodePageHashTable @ 0x18013E0E8
 * Callers:
 *     NlsDestroyTables @ 0x18013E460 (NlsDestroyTables.c)
 * Callees:
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 */

char DestroyCodePageHashTable()
{
  char *v0; // rax
  __int64 v1; // rsi
  __int64 v2; // rdi
  _QWORD *v3; // rbx
  HMODULE v4; // rcx
  _QWORD *v5; // rbp

  v0 = (char *)TblPtrs;
  if ( TblPtrs )
  {
    gpACPHashN = 0LL;
    gpOEMCPHashN = 0LL;
    v1 = 197LL;
    gpMACCPHashN = 0LL;
    gAnsiCodePage = 65001;
    v2 = 0LL;
    gOemCodePage = 65001;
    gMacCodePage = 65001;
    do
    {
      v3 = *(_QWORD **)&v0[v2];
      if ( v3 )
      {
        do
        {
          v4 = (HMODULE)v3[8];
          v5 = (_QWORD *)v3[9];
          if ( v4 )
            FreeLibrary(v4);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
          v3 = v5;
        }
        while ( v5 );
        v0 = (char *)TblPtrs;
      }
      v2 += 8LL;
      --v1;
    }
    while ( v1 );
    if ( v0 )
      LOBYTE(v0) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, TblPtrs);
    TblPtrs = 0LL;
  }
  return (char)v0;
}
