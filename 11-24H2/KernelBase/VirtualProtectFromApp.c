/*
 * XREFs of VirtualProtectFromApp @ 0x180183100
 * Callers:
 *     <none>
 * Callees:
 *     VirtualProtectEx @ 0x1800BA1C0 (VirtualProtectEx.c)
 *     CheckTokenCapability @ 0x1800E23A0 (CheckTokenCapability.c)
 */

BOOL __cdecl VirtualProtectFromApp(PVOID Address, SIZE_T Size, ULONG NewProtection, PULONG OldProtection)
{
  BOOL v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0;
  if ( (NewProtection & 0xF0) != 0 )
  {
    if ( !CheckTokenCapability(0LL, &CodeGenerationCapabilitySid, &v9) )
      return 0;
    if ( !v9 )
    {
      RtlSetLastWin32Error(5u);
      return 0;
    }
  }
  return VirtualProtectEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, Address, Size, NewProtection, OldProtection);
}
