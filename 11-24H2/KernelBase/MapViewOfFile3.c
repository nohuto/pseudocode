/*
 * XREFs of MapViewOfFile3 @ 0x18010BA10
 * Callers:
 *     MapViewOfFile3FromApp @ 0x18010B920 (MapViewOfFile3FromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

PVOID __cdecl MapViewOfFile3(
        HANDLE FileMapping,
        HANDLE Process,
        PVOID BaseAddress,
        ULONG64 Offset,
        SIZE_T ViewSize,
        ULONG AllocationType,
        ULONG PageProtection,
        MEM_EXTENDED_PARAMETER *ExtendedParameters,
        ULONG ParameterCount)
{
  __int64 v11; // rdx
  int v12; // eax
  ULONG i; // ecx
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-18h] BYREF
  PVOID BaseAddressa; // [rsp+80h] [rbp+18h] BYREF

  BaseAddressa = BaseAddress;
  SectionOffset.QuadPart = 0LL;
  if ( (AllocationType & 0xDF6F9FFF) != 0 )
  {
LABEL_11:
    v12 = -1073741811;
  }
  else
  {
    if ( ExtendedParameters )
    {
      for ( i = 0; i < ParameterCount; ++i )
      {
        if ( (unsigned __int64)*(_BYTE *)&ExtendedParameters[i].0 - 1 > 1 )
          goto LABEL_11;
      }
    }
    v11 = -1LL;
    if ( Process )
      v11 = (__int64)Process;
    SectionOffset.QuadPart = Offset;
    v12 = NtMapViewOfSectionEx(
            FileMapping,
            (HANDLE)v11,
            &BaseAddressa,
            &SectionOffset,
            &ViewSize,
            AllocationType,
            PageProtection,
            ExtendedParameters,
            ParameterCount);
    if ( v12 >= 0 )
      return BaseAddressa;
  }
  BaseSetLastNTError(v12);
  return 0LL;
}
