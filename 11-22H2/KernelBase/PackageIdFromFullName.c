/*
 * XREFs of PackageIdFromFullName @ 0x180013AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall PackageIdFromFullName(PCWSTR packageFullName, const UINT32 flags, UINT32 *bufferLength, BYTE *buffer)
{
  if ( (flags & 0x100) != 0 )
    return sub_1800FD3E4(packageFullName, bufferLength, buffer);
  else
    return sub_18001FC10(packageFullName);
}
