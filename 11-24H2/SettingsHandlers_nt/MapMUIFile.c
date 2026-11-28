/*
 * XREFs of MapMUIFile @ 0x1802782D4
 * Callers:
 *     LoadMUIFileV @ 0x1802784B4 (LoadMUIFileV.c)
 *     LoadMUILibraryW @ 0x18027858C (LoadMUILibraryW.c)
 * Callees:
 *     <none>
 */

HMODULE __fastcall MapMUIFile(const WCHAR *a1, int a2, int a3)
{
  DWORD v3; // ebx
  HANDLE FileW; // rax
  void *v5; // rdi
  HANDLE FileMappingW; // rsi
  unsigned __int64 v7; // rbx

  v3 = 0;
  if ( a1 )
  {
    if ( !a2 )
    {
      LOBYTE(v3) = a3 != 0;
      return LoadLibraryExW(a1, 0LL, v3);
    }
    FileW = CreateFileW(a1, 0x80000000, 5u, 0LL, 3u, 0, 0LL);
    v5 = FileW;
    if ( FileW != (HANDLE)-1LL )
    {
      FileMappingW = CreateFileMappingW(FileW, 0LL, 8u, 0, 0, 0LL);
      CloseHandle(v5);
      if ( FileMappingW )
      {
        v7 = (unsigned __int64)MapViewOfFile(FileMappingW, 1u, 0, 0, 0LL);
        CloseHandle(FileMappingW);
        return (HMODULE)((v7 | 1) & -(__int64)(v7 != 0));
      }
    }
  }
  return 0LL;
}
