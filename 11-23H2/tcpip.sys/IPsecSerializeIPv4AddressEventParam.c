/*
 * XREFs of IPsecSerializeIPv4AddressEventParam
 * Callers:
 *     IPsecFwdStateLogClosed
 *     IPsecFwdStateLogNew
 * Callees:
 *     <none>
 */

void __fastcall IPsecSerializeIPv4AddressEventParam(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = 4;
}
