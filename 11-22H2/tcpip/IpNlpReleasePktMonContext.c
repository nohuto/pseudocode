/*
 * XREFs of IpNlpReleasePktMonContext @ 0x1C00D3280
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 */

__int64 __fastcall IpNlpReleasePktMonContext(__int64 a1)
{
  return IppDereferenceInterface(*(PVOID *)(a1 + 24));
}
