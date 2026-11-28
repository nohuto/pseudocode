/*
 * XREFs of IppIsInvalidSourceAddressStrict @ 0x1C018DAB4
 * Callers:
 *     IppValidateMfeKey @ 0x1C018E1C0 (IppValidateMfeKey.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A42C0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pValidateRoutingHeaderForSend @ 0x1C01A60C0 (Ipv4pValidateRoutingHeaderForSend.c)
 * Callees:
 *     INET_IS_ADDR_LOOPBACK @ 0x1C008EB14 (INET_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IppIsInvalidSourceAddressStrict(__int64 a1, const IN6_ADDR *a2)
{
  BOOLEAN v4; // al
  int v5; // r8d
  char v6; // cl

  (*(void (__fastcall **)(const IN6_ADDR *))(a1 + 176))(a2);
  v4 = INET_IS_ADDR_LOOPBACK(*(_WORD *)(a1 + 28), a2);
  v6 = 0;
  if ( v4 || v5 >= 0 && v5 != 1 )
    return 1;
  return v6;
}
