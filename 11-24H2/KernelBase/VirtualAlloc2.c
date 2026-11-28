/*
 * XREFs of VirtualAlloc2 @ 0x1800EA390
 * Callers:
 *     VirtualAlloc2FromApp @ 0x1801830C0 (VirtualAlloc2FromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

PVOID __cdecl VirtualAlloc2(
        HANDLE Process,
        PVOID BaseAddress,
        SIZE_T Size,
        ULONG AllocationType,
        ULONG PageProtection,
        MEM_EXTENDED_PARAMETER *ExtendedParameters,
        ULONG ParameterCount)
{
  __int64 v8; // rcx
  int v9; // eax
  ULONG i; // edx
  PVOID BaseAddressa; // [rsp+58h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+60h] [rbp+18h] BYREF

  RegionSize = Size;
  BaseAddressa = BaseAddress;
  if ( ExtendedParameters )
  {
    for ( i = 0; i < ParameterCount; ++i )
    {
      if ( (unsigned __int64)*(_BYTE *)&ExtendedParameters[i].0 - 1 > 4 )
      {
        v9 = -1073741811;
        goto LABEL_6;
      }
    }
  }
  v8 = -1LL;
  if ( Process )
    v8 = (__int64)Process;
  v9 = NtAllocateVirtualMemoryEx(
         (HANDLE)v8,
         &BaseAddressa,
         &RegionSize,
         AllocationType,
         PageProtection,
         ExtendedParameters,
         ParameterCount);
  if ( v9 >= 0 )
    return BaseAddressa;
LABEL_6:
  BaseSetLastNTError(v9);
  return 0LL;
}
