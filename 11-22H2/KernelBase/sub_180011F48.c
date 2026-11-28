/*
 * XREFs of sub_180011F48 @ 0x180011F48
 * Callers:
 *     sub_18001007C @ 0x18001007C (sub_18001007C.c)
 *     GetProcAddressForCaller @ 0x180011D50 (GetProcAddressForCaller.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     sub_180012618 @ 0x180012618 (sub_180012618.c)
 *     sub_1800AE7EC @ 0x1800AE7EC (sub_1800AE7EC.c)
 *     sub_180175C24 @ 0x180175C24 (sub_180175C24.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall sub_180011F48(__int64 a1, char a2)
{
  if ( !a1 )
    return NtCurrentPeb()->ImageBaseAddress;
  if ( (a1 & 3) != 0 )
    return (PVOID)(a1 & -(__int64)(a2 != 0));
  return (PVOID)a1;
}
