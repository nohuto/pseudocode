/*
 * XREFs of HvlpRegisterPowerPolicyCallbacks
 * Callers:
 *     HvlPhase2Initialize
 * Callees:
 *     PoRegisterPowerSettingCallback
 */

NTSTATUS HvlpRegisterPowerPolicyCallbacks()
{
  GUID **v0; // rbx
  __int64 v1; // rdi
  NTSTATUS result; // eax

  if ( (HvlpEnlightenments & 0x400) != 0 )
  {
    v0 = &HvlpPowerSettingList;
    v1 = 6LL;
    do
    {
      result = PoRegisterPowerSettingCallback(0LL, *v0, HvlpPowerPolicySettingCallback, (PVOID)*((int *)v0 + 2), 0LL);
      v0 += 2;
      --v1;
    }
    while ( v1 );
  }
  return result;
}
