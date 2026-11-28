/*
 * XREFs of sub_18013C584 @ 0x18013C584
 * Callers:
 *     QueryIoRingCapabilities @ 0x18013D130 (QueryIoRingCapabilities.c)
 * Callees:
 *     sub_18013C664 @ 0x18013C664 (sub_18013C664.c)
 */

NTSTATUS __fastcall sub_18013C584(PVOID IoRingCapabilities)
{
  NTSTATUS result; // eax
  __int64 v2; // rdx
  __int64 v3; // r8
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = NtQueryIoRingCapabilities(0x14uLL, IoRingCapabilities);
  if ( result < 0 )
    sub_18013C664(retaddr, v2, v3, (unsigned int)result);
  return result;
}
