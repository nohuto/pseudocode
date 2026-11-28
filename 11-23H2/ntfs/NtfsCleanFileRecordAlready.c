/*
 * XREFs of NtfsCleanFileRecordAlready @ 0x1C01FF810
 * Callers:
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01FF180 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 * Callees:
 *     memmove @ 0x1C0037B80 (memmove.c)
 */

char __fastcall NtfsCleanFileRecordAlready(__int64 a1, int a2, unsigned __int64 *a3, unsigned int *a4, _QWORD *a5)
{
  int v6; // r11d
  unsigned int v8; // r10d
  unsigned __int64 v9; // rbx
  unsigned int v11; // edx
  __int64 v12; // rcx
  unsigned __int64 *v13; // rdi

  v6 = 0;
  v8 = *a4;
  v9 = *a5 & 0xFFFFFFFFFFFFLL;
  if ( *a4 )
  {
    v11 = v8 - 1;
    LODWORD(v12) = v8 - 1;
    do
    {
      while ( a3[(unsigned int)v12] >= v9 )
      {
        if ( a3[(unsigned int)v12] <= v9 )
          return 1;
        v11 = v12;
        v12 = (unsigned int)(v6 + v12) >> 1;
        if ( (_DWORD)v12 == v11 )
          goto LABEL_8;
      }
      v6 = v12;
      LODWORD(v12) = (v11 + (unsigned int)v12) >> 1;
    }
    while ( (_DWORD)v12 != v6 );
    v12 = (unsigned int)(v12 + 1);
LABEL_8:
    if ( v8 <= a2 - 1 )
    {
      v13 = &a3[v12];
      memmove(&a3[(unsigned int)(v12 + 1)], v13, 8LL * (v8 - (unsigned int)v12));
      *v13 = v9;
      ++*a4;
    }
  }
  else
  {
    *a3 = v9;
    *a4 = 1;
  }
  return 0;
}
