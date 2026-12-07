/*
 * XREFs of PsspCaptureVaSpaceInformation
 * Callers:
 *     PssNtCaptureSnapshot
 * Callees:
 *     PsspCaptureVaSpaceInformation2
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 */

NTSTATUS __fastcall PsspCaptureVaSpaceInformation(__int64 a1, void *a2, __int16 a3)
{
  NTSTATUS v7; // ebx
  void *v8; // [rsp+30h] [rbp-20h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-18h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-10h] BYREF
  int v11; // [rsp+48h] [rbp-8h]

  if ( (a3 & 0x4000) == 0 )
  {
    return PsspCaptureVaSpaceInformation2(
             a1,
             a2,
             (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))ZwQueryVirtualMemory,
             (__int64)a2,
             a3);
  }
  RegionSize = 0x4000LL;
  while ( 1 )
  {
    BaseAddress = 0LL;
    if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
    {
      break;
    }
    RegionSize -= 4096LL;
    if ( !RegionSize )
    {
      return PsspCaptureVaSpaceInformation2(
               a1,
               a2,
               (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))ZwQueryVirtualMemory,
               (__int64)a2,
               a3);
    }
  }
  v11 = 0;
  *((_DWORD *)BaseAddress + 1) = 0;
  v8 = a2;
  v7 = PsspCaptureVaSpaceInformation2(
         a1,
         a2,
         (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))PsspQueryVmBulkMode,
         (__int64)&v8,
         a3);
  ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
  return v7;
}
