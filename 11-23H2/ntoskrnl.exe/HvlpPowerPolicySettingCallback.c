/*
 * XREFs of HvlpPowerPolicySettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     HvlpSetPowerProperty
 *     memset
 */

__int64 __fastcall HvlpPowerPolicySettingCallback(LPCGUID SettingGuid, _DWORD *Value, ULONG ValueLength, PVOID Context)
{
  __int64 v5; // [rsp+20h] [rbp-1A8h]
  _OWORD v6[26]; // [rsp+28h] [rbp-1A0h] BYREF

  if ( ValueLength != 4 || !Value )
  {
    return 3221225485LL;
  }
  LODWORD(v5) = (_DWORD)Context;
  HIDWORD(v5) = *Value;
  memset(v6, 0, 0x194uLL);
  *((_QWORD *)&v6[0] + 1) = v5;
  LODWORD(v6[0]) = 5;
  return HvlpSetPowerProperty(v6);
}
