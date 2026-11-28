/*
 * XREFs of IPsecSerializeIPv4AddressEventParam @ 0x1C019D5B8
 * Callers:
 *     IPsecFwdStateLogClosed @ 0x1C025ECF4 (IPsecFwdStateLogClosed.c)
 *     IPsecFwdStateLogNew @ 0x1C025EE7C (IPsecFwdStateLogNew.c)
 * Callees:
 *     <none>
 */

void __fastcall IPsecSerializeIPv4AddressEventParam(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = 4;
}
