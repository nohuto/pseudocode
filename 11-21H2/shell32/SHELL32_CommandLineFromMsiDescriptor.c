/*
 * XREFs of SHELL32_CommandLineFromMsiDescriptor @ 0x180314D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall SHELL32_CommandLineFromMsiDescriptor(LPWSTR Descriptor, LPWSTR CommandLine, DWORD *CommandLineLength)
{
  return CommandLineFromMsiDescriptor(Descriptor, CommandLine, CommandLineLength);
}
