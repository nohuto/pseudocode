/*
 * XREFs of ExtractZippedFilesToDirectory @ 0x1802A4ED8
 * Callers:
 *     ?ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180208F20 (-ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV-$shared_ptr@UWa.c)
 * Callees:
 *     ExtractZippedFileToDirectoryEx @ 0x1802A4CC0 (ExtractZippedFileToDirectoryEx.c)
 *     GetFileReadRoutines @ 0x1802A5100 (GetFileReadRoutines.c)
 *     OpenFileForRead @ 0x1802A5368 (OpenFileForRead.c)
 *     PathCreateDirectory @ 0x1802A65E8 (PathCreateDirectory.c)
 *     CreateZipReader @ 0x180306DF0 (CreateZipReader.c)
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 *     ZipReaderCleanup @ 0x180307554 (ZipReaderCleanup.c)
 *     Free @ 0x18030795C (Free_ea_18030795C.c)
 */

__int64 __fastcall ExtractZippedFilesToDirectory(__int64 a1, void *a2)
{
  __int64 v2; // rdi
  __int64 v3; // r14
  __int64 v5; // rcx
  unsigned int v6; // ebx
  int FileReadRoutines; // eax
  __int64 v8; // rdx
  int Directory; // eax
  __int64 v10; // rcx
  unsigned int v11; // r12d
  unsigned int i; // esi
  int ZippedFileToDirectory; // eax
  __int64 v14; // rcx
  unsigned int v15; // r10d
  __int64 v16; // rcx
  unsigned int v17; // r10d
  __int64 v18; // xmm1_8
  __int128 v20; // [rsp+30h] [rbp-20h] BYREF
  __int128 v21; // [rsp+40h] [rbp-10h]
  __int64 v22; // [rsp+80h] [rbp+30h] BYREF
  HANDLE hObject; // [rsp+90h] [rbp+40h] BYREF

  v2 = 0LL;
  v3 = -1LL;
  v22 = 0LL;
  hObject = (HANDLE)-1LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( !a1 || !a2 )
  {
    v6 = -2147024809;
    v8 = 2147942487LL;
    goto LABEL_19;
  }
  if ( (int)OpenFileForRead(a1, &hObject) < 0 )
  {
    v6 = -2147024809;
    LogErrorFxn(v5, 2147942487LL);
    v3 = (__int64)hObject;
    goto LABEL_20;
  }
  v3 = (__int64)hObject;
  FileReadRoutines = GetFileReadRoutines(hObject, &v20);
  v6 = FileReadRoutines;
  if ( FileReadRoutines < 0 )
  {
    v8 = (unsigned int)FileReadRoutines;
LABEL_19:
    LogErrorFxn(a1, v8);
    goto LABEL_20;
  }
  Directory = CreateZipReader(a1, &v20, &v22);
  v6 = Directory;
  if ( Directory < 0 || (Directory = PathCreateDirectory(a2), v6 = Directory, Directory < 0) )
  {
    LogErrorFxn(v10, (unsigned int)Directory);
    v2 = v22;
  }
  else
  {
    v2 = v22;
    if ( v22 )
    {
      v11 = *(_DWORD *)(v22 + 200);
      for ( i = 0; i < v11; ++i )
      {
        ZippedFileToDirectory = ExtractZippedFileToDirectoryEx(v2, i, a2);
        v6 = ZippedFileToDirectory;
        if ( ZippedFileToDirectory < 0 )
        {
          LogErrorFxn(v14, (unsigned int)ZippedFileToDirectory);
          v8 = v6;
          goto LABEL_19;
        }
      }
      v6 = 0;
    }
    else
    {
      LogErrorFxn(v10, 2147942487LL);
      LogErrorFxn(v16, v15);
      v6 = v17;
    }
  }
LABEL_20:
  CloseHandle((HANDLE)v3);
  if ( v2 )
  {
    v18 = *(_QWORD *)(v2 + 16);
    v20 = *(_OWORD *)v2;
    *(_QWORD *)&v21 = v18;
    ZipReaderCleanup(v2);
    Free(&v20, v2);
  }
  return v6;
}
