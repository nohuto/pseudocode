/*
 * XREFs of StringDuplicate @ 0x1802E27B8
 * Callers:
 *     CreateIndexedFileForWrite @ 0x1802E1358 (CreateIndexedFileForWrite.c)
 *     GetZipRelativeFileName @ 0x1802E1CFC (GetZipRelativeFileName.c)
 *     WriteFilesByPathToZip @ 0x1802E2174 (WriteFilesByPathToZip.c)
 *     PathCreateDirectory @ 0x1802E308C (PathCreateDirectory.c)
 *     PathDecompose @ 0x1802E3230 (PathDecompose.c)
 * Callees:
 *     _o_malloc_0 @ 0x180169A60 (_o_malloc_0.c)
 *     StringLength @ 0x1802E2968 (StringLength.c)
 *     LogErrorFxn @ 0x180343D8C (LogErrorFxn.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

__int64 __fastcall StringDuplicate(void *Src, _QWORD *a2, _DWORD *a3)
{
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r14
  _WORD *v9; // rax
  _WORD *v10; // r15
  unsigned int v11; // r11d
  unsigned int v12; // r11d
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  if ( !Src || !a2 )
  {
    v11 = -2147024809;
    goto LABEL_15;
  }
  v6 = StringLength(Src, &v14);
  if ( v6 < 0 )
  {
    v7 = (unsigned int)v6;
LABEL_16:
    LogErrorFxn(Src, v7);
    return v12;
  }
  v8 = v14;
  v9 = o_malloc_0(2LL * (v14 + 1));
  v10 = v9;
  if ( !v9 )
  {
    v11 = -2147024882;
LABEL_15:
    v7 = v11;
    goto LABEL_16;
  }
  memcpy_0(v9, Src, 2 * v8);
  v10[v8] = 0;
  *a2 = v10;
  if ( a3 )
    *a3 = v8;
  return 0;
}
