/*
 * XREFs of IpNlpReleasePktMonContext @ 0x1C00C8280
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 */

__int64 __fastcall IpNlpReleasePktMonContext(__int64 a1)
{
  return IppDereferenceInterface(*(PVOID *)(a1 + 24));
}
