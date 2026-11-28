/*
 * XREFs of BasepFillUEFInfo @ 0x18006D90C
 * Callers:
 *     SetUnhandledExceptionFilter @ 0x18006D750 (SetUnhandledExceptionFilter.c)
 *     UnhandledExceptionFilter @ 0x18014DF10 (UnhandledExceptionFilter.c)
 * Callees:
 *     VirtualQueryEx @ 0x18006DA10 (VirtualQueryEx.c)
 */

__int64 __fastcall BasepFillUEFInfo(PVOID Address, __int64 a2)
{
  DWORD Type; // edx
  _MEMORY_BASIC_INFORMATION v6; // [rsp+30h] [rbp-68h] BYREF
  _BYTE VirtualMemoryInformation[16]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v8; // [rsp+70h] [rbp-28h]

  if ( VirtualQueryEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, Address, &v6, 0x30uLL) && (v6.AllocationProtect & 0xF0) != 0 )
  {
    if ( !a2 )
      return 1LL;
    if ( NtQueryVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           Address,
           MemoryRegionInformation,
           VirtualMemoryInformation,
           0x30uLL,
           0LL) >= 0 )
    {
      Type = v6.Type;
      *(_QWORD *)a2 = v6.AllocationBase;
      *(_QWORD *)(a2 + 8) = v8;
      *(_DWORD *)(a2 + 16) = Type;
      if ( (Type & 0x1040000) != 0
        && NtQueryVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             Address,
             MemoryMappedFilenameInformation,
             (PVOID)(a2 + 24),
             0x21AuLL,
             0LL) < 0 )
      {
        *(_OWORD *)(a2 + 24) = 0LL;
        *(_WORD *)(a2 + 26) = 0;
        *(_QWORD *)(a2 + 32) = 0LL;
      }
      return 1LL;
    }
  }
  return 0LL;
}
