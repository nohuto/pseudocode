/*
 * XREFs of MapViewOfFile3FromApp @ 0x18010B920
 * Callers:
 *     <none>
 * Callees:
 *     CheckTokenCapability @ 0x1800E23A0 (CheckTokenCapability.c)
 *     MapViewOfFile3 @ 0x18010BA10 (MapViewOfFile3.c)
 */

PVOID __cdecl MapViewOfFile3FromApp(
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
  ULONG v14; // ecx
  BOOL HasCapability; // [rsp+50h] [rbp-18h] BYREF

  HasCapability = 0;
  if ( (PageProtection & 0xF0) == 0 )
  {
LABEL_2:
    if ( !BaseAddress || (AllocationType & 0x4000) != 0 )
      return MapViewOfFile3(
               FileMapping,
               Process,
               BaseAddress,
               Offset,
               ViewSize,
               AllocationType,
               PageProtection,
               ExtendedParameters,
               ParameterCount);
    goto LABEL_6;
  }
  if ( (PageProtection & 0xC0) == 0 )
  {
    if ( !CheckTokenCapability(0LL, &CodeGenerationCapabilitySid, &HasCapability) )
      return 0LL;
    if ( !HasCapability )
    {
      v14 = 5;
      goto LABEL_7;
    }
    goto LABEL_2;
  }
LABEL_6:
  v14 = 87;
LABEL_7:
  RtlSetLastWin32Error(v14);
  return 0LL;
}
