/*
 * XREFs of ZipReaderInitialize @ 0x180307774
 * Callers:
 *     CreateZipReader @ 0x180306DF0 (CreateZipReader.c)
 * Callees:
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 */

__int64 __fastcall ZipReaderInitialize(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int128 v6; // xmm1
  __int64 v7; // rcx
  int v8; // r10d

  v3 = 0;
  if ( !a1 || !a3 || !*a3 || !a3[1] || !a3[2] )
  {
    v8 = -2147024809;
    goto LABEL_10;
  }
  memset_0((void *)a1, 0, 0xD0uLL);
  v6 = *((_OWORD *)a3 + 1);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)a3;
  *(_OWORD *)(a1 + 40) = v6;
  memset_0((void *)(a1 + 64), 0, 0x78uLL);
  *(_QWORD *)(a1 + 56) = a1;
  if ( a1 == -184 )
  {
    LogErrorFxn(v7, -2147024809);
LABEL_10:
    v3 = v8;
    LogErrorFxn(a1, v8);
    return v3;
  }
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 184) = a1;
  return v3;
}
