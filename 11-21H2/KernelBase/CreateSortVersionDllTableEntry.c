/*
 * XREFs of CreateSortVersionDllTableEntry @ 0x18008E904
 * Callers:
 *     EnsureSortVersionDllTableEntry @ 0x18008E728 (EnsureSortVersionDllTableEntry.c)
 * Callees:
 *     QueryRegSortVersionDll @ 0x180035FF4 (QueryRegSortVersionDll.c)
 *     LoadLibraryExW @ 0x180043330 (LoadLibraryExW.c)
 *     IsDefaultVersion @ 0x18004DA80 (IsDefaultVersion.c)
 *     FreeLibrary @ 0x18008A140 (FreeLibrary.c)
 *     GetProcAddress @ 0x18008EA30 (GetProcAddress.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

_QWORD *__fastcall CreateSortVersionDllTableEntry(__int64 a1)
{
  WCHAR *v2; // rcx
  HMODULE Library; // rax
  HMODULE v4; // rbx
  FARPROC SortGetHandle; // rdi
  FARPROC SortCloseHandle; // rsi
  _QWORD *result; // rax
  unsigned int v8; // ecx
  WCHAR LibFileName[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(LibFileName, 0, 0x208uLL);
  if ( QueryRegSortVersionDll(a1, LibFileName, 0x104u) )
  {
    v2 = LibFileName;
  }
  else
  {
    if ( !(unsigned int)IsDefaultVersion(a1) )
      return 0LL;
    v2 = L"kernel32.dll";
  }
  Library = LoadLibraryExW(v2, 0LL, 0);
  v4 = Library;
  if ( Library )
  {
    SortGetHandle = GetProcAddress(Library, "SortGetHandle");
    if ( SortGetHandle )
    {
      SortCloseHandle = GetProcAddress(v4, "SortCloseHandle");
      if ( SortCloseHandle )
      {
        result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x20uLL);
        if ( result )
        {
          v8 = *(_DWORD *)(a1 + 4) & 0xFFFFFF00;
          result[1] = v4;
          *(_DWORD *)result = v8;
          result[3] = SortCloseHandle;
          result[2] = SortGetHandle;
          return result;
        }
      }
    }
    FreeLibrary(v4);
  }
  return 0LL;
}
