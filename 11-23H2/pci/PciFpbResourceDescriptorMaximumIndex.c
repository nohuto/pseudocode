/*
 * XREFs of PciFpbResourceDescriptorMaximumIndex @ 0x1C002410C
 * Callers:
 *     PciFpbpAllocateBusNumber @ 0x1C0073728 (PciFpbpAllocateBusNumber.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbResourceDescriptorMaximumIndex(_DWORD *a1)
{
  switch ( *a1 )
  {
    case 1:
      return 255LL;
    case 2:
      return 0xFFFFFFFFLL;
    case 3:
      return -1LL;
  }
  return 0LL;
}
