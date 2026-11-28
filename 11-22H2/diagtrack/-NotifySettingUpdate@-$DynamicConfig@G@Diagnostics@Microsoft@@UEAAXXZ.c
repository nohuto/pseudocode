/*
 * XREFs of ?NotifySettingUpdate@?$DynamicConfig@G@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801D19F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned short>::NotifySettingUpdate(__int64 a1)
{
  char result; // al

  result = *(_BYTE *)(a1 + 209);
  *(_BYTE *)(a1 + 209) = 1;
  return result;
}
