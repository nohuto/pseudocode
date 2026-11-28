/*
 * XREFs of IPSecGetTruncatedHashLenFromAuthInfo @ 0x1C0260D70
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C019AA68 (IpSecEspAuthCompleteInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTruncatedHashLenFromAuthInfo(__int64 a1)
{
  return *((unsigned __int8 *)&unk_1C02118C8 + 192 * *(unsigned __int8 *)(a1 + 1));
}
