/*
 * XREFs of IpNlpReleasePktMonContext
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface
 */

__int64 __fastcall IpNlpReleasePktMonContext(__int64 a1)
{
  return IppDereferenceInterface(*(PVOID *)(a1 + 24));
}
