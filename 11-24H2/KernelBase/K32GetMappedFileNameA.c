/*
 * XREFs of K32GetMappedFileNameA @ 0x18013C230
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     WideCharToMultiByte @ 0x180041390 (WideCharToMultiByte.c)
 *     K32GetMappedFileNameW @ 0x1800DF960 (K32GetMappedFileNameW.c)
 */

DWORD __stdcall K32GetMappedFileNameA(HANDLE hProcess, LPVOID lpv, LPSTR lpFilename, DWORD nSize)
{
  WCHAR *v8; // rax
  WCHAR *v9; // rdi
  DWORD MappedFileNameW; // eax
  int v12; // r9d
  DWORD v13; // ebx

  v8 = (WCHAR *)LocalAlloc(0, 2LL * nSize);
  v9 = v8;
  if ( !v8 )
    return 0;
  *v8 = 0;
  MappedFileNameW = K32GetMappedFileNameW(hProcess, lpv, v8, nSize);
  if ( !MappedFileNameW )
  {
    LocalFree(v9);
    return 0;
  }
  v12 = MappedFileNameW + 1;
  if ( MappedFileNameW >= nSize )
    v12 = MappedFileNameW;
  v13 = WideCharToMultiByte(0, 0x400u, v9, v12, lpFilename, nSize, 0LL, 0LL) != 0 ? MappedFileNameW : 0;
  LocalFree(v9);
  return v13;
}
