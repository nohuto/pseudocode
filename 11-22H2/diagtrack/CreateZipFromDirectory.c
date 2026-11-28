/*
 * XREFs of CreateZipFromDirectory @ 0x1802E15F8
 * Callers:
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180158984 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     CreateFileForWrite @ 0x1802E125C (CreateFileForWrite.c)
 *     GetFileWriteRoutines @ 0x1802E1CC0 (GetFileWriteRoutines.c)
 *     WriteFilesByPathToZip @ 0x1802E2174 (WriteFilesByPathToZip.c)
 *     CreateZipWriter @ 0x180343A94 (CreateZipWriter.c)
 *     LogErrorFxn @ 0x180343D8C (LogErrorFxn.c)
 *     ZipWriterWriteCd @ 0x180343DE4 (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x180343E88 (ZipWriterWriteEocd.c)
 *     Free @ 0x18034450C (Free_ea_18034450C.c)
 *     ZipFileWriterCleanup @ 0x1803446D4 (ZipFileWriterCleanup.c)
 */

__int64 __fastcall CreateZipFromDirectory(const WCHAR *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int128 *v3; // rsi
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // edi
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // r10d
  __int128 v15; // xmm0
  _QWORD *v16; // r14
  _QWORD *v17; // rbx
  __int128 v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h]
  HANDLE hObject; // [rsp+70h] [rbp+20h] BYREF
  __int128 *v22; // [rsp+80h] [rbp+30h] BYREF

  v2 = -1LL;
  v3 = 0LL;
  hObject = (HANDLE)-1LL;
  v22 = 0LL;
  v19 = 0LL;
  if ( a1 && a2 )
  {
    v5 = CreateFileForWrite(a1, &hObject);
    v7 = v5;
    if ( v5 < 0 )
    {
      LogErrorFxn(v6, (unsigned int)v5);
      v2 = (__int64)hObject;
      goto LABEL_19;
    }
    v2 = (__int64)hObject;
    v8 = GetFileWriteRoutines(hObject, &v19);
    v7 = v8;
    if ( v8 < 0 )
      goto LABEL_6;
    v10 = CreateZipWriter(a1, &v19, &v22);
    v7 = v10;
    if ( v10 < 0 )
    {
      LogErrorFxn(v11, (unsigned int)v10);
      v3 = v22;
      goto LABEL_19;
    }
    v3 = v22;
    v8 = WriteFilesByPathToZip(v22, a2, 0LL);
    v7 = v8;
    if ( v8 < 0 )
    {
LABEL_6:
      v9 = (unsigned int)v8;
    }
    else
    {
      if ( v3 )
      {
        v13 = ZipWriterWriteCd(v3);
        v7 = v13;
        if ( v13 >= 0 )
        {
          v13 = ZipWriterWriteEocd(v3);
          v7 = v13;
          if ( v13 >= 0 )
          {
            v7 = 0;
            goto LABEL_19;
          }
        }
        v12 = (unsigned int)v13;
      }
      else
      {
        v7 = -2147024809;
        v12 = 2147942487LL;
      }
      LogErrorFxn(a1, v12);
      v9 = v14;
    }
  }
  else
  {
    v7 = -2147024809;
    v9 = 2147942487LL;
  }
  LogErrorFxn(a1, v9);
LABEL_19:
  if ( v2 != -1 )
    CloseHandle((HANDLE)v2);
  if ( v3 )
  {
    v15 = *v3;
    v16 = (_QWORD *)*((_QWORD *)v3 + 5);
    v20 = *((_QWORD *)v3 + 2);
    v19 = v15;
    if ( v16 )
    {
      do
      {
        v17 = (_QWORD *)*v16;
        ZipFileWriterCleanup(v16);
        Free(v3, v16);
        v16 = v17;
      }
      while ( v17 );
    }
    Free(&v19, v3);
  }
  return v7;
}
