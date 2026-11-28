/*
 * XREFs of DestroyCodePageHashTable @ 0x1800EB2DC
 * Callers:
 *     NlsDestroyTables @ 0x1800EB1DC (NlsDestroyTables.c)
 * Callees:
 *     DestroyCPHashNode @ 0x1800EB3A4 (DestroyCPHashNode.c)
 */

char DestroyCodePageHashTable()
{
  char *v0; // rax
  __int64 v1; // rsi
  __int64 v2; // rdi
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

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
          v4 = (_QWORD *)v3[9];
          DestroyCPHashNode(v3);
          v3 = v4;
        }
        while ( v4 );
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
