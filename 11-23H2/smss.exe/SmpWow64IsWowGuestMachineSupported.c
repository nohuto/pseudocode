/*
 * XREFs of SmpWow64IsWowGuestMachineSupported
 * Callers:
 *     SmpInitializeKnownDlls
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall SmpWow64IsWowGuestMachineSupported(USHORT a1)
{
  char v1; // bl
  BOOLEAN IsWowGuestMachineSupported; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  IsWowGuestMachineSupported = 0;
  if ( RtlWow64IsWowGuestMachineSupported(a1, &IsWowGuestMachineSupported) >= 0 )
  {
    return IsWowGuestMachineSupported;
  }
  return v1;
}
