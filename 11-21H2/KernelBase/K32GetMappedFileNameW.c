/*
 * XREFs of K32GetMappedFileNameW @ 0x180081060
 * Callers:
 *     K32GetMappedFileNameA @ 0x1801174A0 (K32GetMappedFileNameA.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

DWORD __stdcall K32GetMappedFileNameW(HANDLE hProcess, LPVOID lpv, LPWSTR lpFilename, DWORD nSize)
{
  int v6; // eax
  unsigned int v7; // edi
  DWORD v8; // esi
  DWORD v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rbx
  DWORD result; // eax
  ULONG v13; // ecx
  ULONG_PTR ResultLength[2]; // [rsp+30h] [rbp-278h] BYREF
  unsigned __int16 VirtualMemoryInformation; // [rsp+40h] [rbp-268h] BYREF
  void *Src; // [rsp+48h] [rbp-260h]

  if ( !nSize )
  {
    v13 = 122;
LABEL_10:
    SetLastError_0(v13);
    return 0;
  }
  v6 = NtQueryVirtualMemory(
         hProcess,
         lpv,
         MemoryMappedFilenameInformation,
         &VirtualMemoryInformation,
         0x218uLL,
         ResultLength);
  if ( v6 < 0 )
  {
    v13 = RtlNtStatusToDosError(v6);
    goto LABEL_10;
  }
  v7 = VirtualMemoryInformation >> 1;
  v8 = v7;
  v9 = v7 + 1;
  if ( nSize < v7 + 1 )
    v8 = nSize;
  SetLastError_0(nSize < v9 ? 0x7A : 0);
  v10 = nSize - 1;
  if ( nSize >= v9 )
    v10 = v7;
  v11 = v10;
  memcpy_0(lpFilename, Src, 2 * v10);
  result = v8;
  lpFilename[v11] = 0;
  return result;
}
