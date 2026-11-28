/*
 * XREFs of VirtualAlloc2 @ 0x180144290
 * Callers:
 *     VirtualAlloc2FromApp @ 0x180144340 (VirtualAlloc2FromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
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
  ULONG v8; // edx
  MEM_EXTENDED_PARAMETER *v9; // r8
  __int64 v10; // rcx
  int v11; // eax
  PVOID BaseAddressa; // [rsp+58h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+60h] [rbp+18h] BYREF

  RegionSize = Size;
  BaseAddressa = BaseAddress;
  if ( ExtendedParameters )
  {
    v8 = 0;
    if ( ParameterCount )
    {
      v9 = ExtendedParameters;
      while ( (unsigned __int64)*(_BYTE *)&v9->0 - 1 <= 4 )
      {
        ++v8;
        ++v9;
        if ( v8 >= ParameterCount )
          goto LABEL_6;
      }
      v11 = -1073741811;
      goto LABEL_9;
    }
  }
LABEL_6:
  v10 = -1LL;
  if ( Process )
    v10 = (__int64)Process;
  v11 = NtAllocateVirtualMemoryEx(
          (HANDLE)v10,
          &BaseAddressa,
          &RegionSize,
          AllocationType,
          PageProtection,
          ExtendedParameters,
          ParameterCount);
  if ( v11 < 0 )
  {
LABEL_9:
    BaseSetLastNTError(v11);
    return 0LL;
  }
  return BaseAddressa;
}
