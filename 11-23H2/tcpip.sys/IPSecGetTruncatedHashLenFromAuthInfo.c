/*
 * XREFs of IPSecGetTruncatedHashLenFromAuthInfo
 * Callers:
 *     IpSecEspAuthCompleteInbound
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTruncatedHashLenFromAuthInfo(__int64 a1)
{
  return *((unsigned __int8 *)&unk_1C021B888 + 192 * *(unsigned __int8 *)(a1 + 1));
}
