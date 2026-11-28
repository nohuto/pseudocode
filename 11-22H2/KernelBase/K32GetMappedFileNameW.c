/*
 * XREFs of K32GetMappedFileNameW @ 0x1800B1400
 * Callers:
 *     K32GetMappedFileNameA @ 0x180150D00 (K32GetMappedFileNameA.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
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
    RtlSetLastWin32Error(v13);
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
  RtlSetLastWin32Error(nSize < v9 ? 0x7A : 0);
  v10 = nSize - 1;
  if ( nSize >= v9 )
    v10 = v7;
  v11 = v10;
  memcpy(lpFilename, Src, 2 * v10);
  result = v8;
  lpFilename[v11] = 0;
  return result;
}
