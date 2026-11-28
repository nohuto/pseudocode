/*
 * XREFs of CreateZipReader @ 0x1803439BC
 * Callers:
 *     ExtractZippedFilesToDirectory @ 0x1802E1990 (ExtractZippedFilesToDirectory.c)
 * Callees:
 *     LogErrorFxn @ 0x180343D8C (LogErrorFxn.c)
 *     ZipReaderCleanup @ 0x180344118 (ZipReaderCleanup.c)
 *     ZipReaderInitialize @ 0x180344338 (ZipReaderInitialize.c)
 *     ZipReaderParseFile @ 0x1803443E0 (ZipReaderParseFile.c)
 *     Alloc @ 0x180344464 (Alloc.c)
 *     Free @ 0x18034450C (Free_ea_18034450C.c)
 */

__int64 __fastcall CreateZipReader(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rdi
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v13 = 0LL;
  if ( a2 && *a2 && a2[1] && a2[2] && a3 )
  {
    v6 = Alloc(0LL, 208LL, &v13);
    v9 = v6;
    if ( v6 < 0 )
    {
      LogErrorFxn(v8, (unsigned int)v6);
      v3 = v13;
      goto LABEL_14;
    }
    v3 = v13;
    v10 = ZipReaderInitialize(v13, v7, a2);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v10 = ZipReaderParseFile(v3);
      v9 = v10;
      if ( v10 >= 0 )
      {
        *a3 = v3;
        return 0;
      }
    }
    v11 = (unsigned int)v10;
  }
  else
  {
    v9 = -2147024809;
    v11 = 2147942487LL;
  }
  LogErrorFxn(a1, v11);
LABEL_14:
  if ( v3 )
  {
    ZipReaderCleanup(v3);
    Free(0LL, v3);
  }
  return v9;
}
