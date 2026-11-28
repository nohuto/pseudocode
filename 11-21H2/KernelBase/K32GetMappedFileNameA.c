/*
 * XREFs of K32GetMappedFileNameA @ 0x1801174A0
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     LocalAlloc @ 0x180040160 (LocalAlloc.c)
 *     WideCharToMultiByte @ 0x180059CF0 (WideCharToMultiByte.c)
 *     K32GetMappedFileNameW @ 0x180081060 (K32GetMappedFileNameW.c)
 */

DWORD __stdcall K32GetMappedFileNameA(HANDLE hProcess, LPVOID lpv, LPSTR lpFilename, DWORD nSize)
{
  WCHAR *v8; // rax
  DWORD v9; // ebx
  WCHAR *v10; // rdi
  DWORD MappedFileNameW; // eax
  DWORD v12; // ebp

  v8 = (WCHAR *)LocalAlloc(0, 2LL * nSize);
  v9 = 0;
  v10 = v8;
  if ( v8 )
  {
    *v8 = 0;
    MappedFileNameW = K32GetMappedFileNameW(hProcess, lpv, v8, nSize);
    v12 = MappedFileNameW;
    if ( MappedFileNameW )
    {
      if ( MappedFileNameW < nSize )
        ++MappedFileNameW;
      v9 = WideCharToMultiByte(0, 0x400u, v10, MappedFileNameW, lpFilename, nSize, 0LL, 0LL) != 0 ? v12 : 0;
    }
    LocalFree(v10);
    LODWORD(v8) = v9;
  }
  return (unsigned int)v8;
}
