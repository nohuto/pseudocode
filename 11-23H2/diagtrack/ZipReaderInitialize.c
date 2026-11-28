/*
 * XREFs of ZipReaderInitialize @ 0x180342658
 * Callers:
 *     CreateZipReader @ 0x180341CDC (CreateZipReader.c)
 * Callees:
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     LogErrorFxn @ 0x1803420AC (LogErrorFxn.c)
 */

__int64 __fastcall ZipReaderInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  __int128 v7; // xmm1
  __int64 v8; // rcx
  int v9; // r10d
  unsigned int v10; // r10d

  v3 = 0;
  if ( a1 && a3 && *(_QWORD *)a3 && *(_QWORD *)(a3 + 8) && *(_QWORD *)(a3 + 16) )
  {
    memset_0((void *)a1, 0, 0xD0uLL);
    v7 = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(a1 + 24) = *(_OWORD *)a3;
    *(_OWORD *)(a1 + 40) = v7;
    *(_QWORD *)(a1 + 56) = a1;
    if ( a1 == -184 )
    {
      LogErrorFxn(v6, -2147024809);
      LogErrorFxn(v8, v9);
      return v10;
    }
    else
    {
      *(_QWORD *)(a1 + 184) = a1;
    }
  }
  else
  {
    v3 = -2147024809;
    LogErrorFxn(a1, -2147024809);
  }
  return v3;
}
