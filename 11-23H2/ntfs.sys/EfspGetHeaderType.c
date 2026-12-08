/*
 * XREFs of EfspGetHeaderType
 * Callers:
 *     EfsGetEfsStreamInfo
 *     EfspGetEfsStreamForWrite
 *     EfsReadEfsData
 *     EfsSetEfsStreamInfo
 * Callees:
 *     EfspAquirePFileStream
 *     EfspCheckBarePFileHeader
 *     EfspTraceLogAssert
 */

__int64 __fastcall EfspGetHeaderType(_DWORD *a1, unsigned int a2, _DWORD *a3, _BYTE *a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  int v10; // r8d
  unsigned int v12; // [rsp+50h] [rbp+18h] BYREF
  void *Source1; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0;
  v12 = 0;
  Source1 = 0LL;
  *a4 = 0;
  v8 = EfspCheckBarePFileHeader((__int64)a1, a2, (int *)&v12);
  if ( v8 < 0 )
  {
    goto LABEL_10;
  }
  LODWORD(v9) = v12;
  if ( v12 )
  {
LABEL_13:
    *a3 = v9;
    return (unsigned int)v8;
  }
  v9 = a2 - 33;
  if ( (unsigned int)v9 > 0x3FFDF )
  {
    v10 = 4231;
    goto LABEL_9;
  }
  if ( a1[2] != 6 )
  {
    LODWORD(v9) = 1;
    goto LABEL_13;
  }
  v8 = EfspAquirePFileStream((UUID *)a1, &Source1);
  if ( v8 < 0 )
  {
    goto LABEL_10;
  }
  v8 = EfspCheckBarePFileHeader((__int64)Source1, a2 - 32, (int *)&v12);
  if ( v8 < 0 )
  {
    goto LABEL_10;
  }
  v9 = v12;
  if ( v12 )
  {
    *a4 = 1;
    goto LABEL_13;
  }
  v10 = 4260;
LABEL_9:
  v8 = -1073739509;
  EfspTraceLogAssert(v9, 6, v10, -1073739509);
LABEL_10:
  *a3 = 0;
  return (unsigned int)v8;
}
