/*
 * XREFs of ?OnActivated@CLinguisticAlternativeGenerator@@UEAAJAEBU_GUID@@0H@Z @ 0x18046D9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AEAAJXZ @ 0x18046EB6C (-_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AEAAJXZ.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::OnActivated(
        CLinguisticAlternativeGenerator *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        int a4)
{
  if ( a4 )
    CLinguisticAlternativeGenerator::_EnsureTextServiceInfo((CLinguisticAlternativeGenerator *)((char *)this - 16));
  return 0LL;
}
