/*
 * XREFs of _lambda_53e50f4d36d820af02fa3fa8c2905d02_::operator()
 * Callers:
 *     _lambda_2d57628cd8490ef0d12835f9ba011710_::operator()
 *     CEndpointCharacteristics::CloneDriverFormatIfMatching__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 *     CEndpointCharacteristics::GetDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 * Callees:
 *     ?GetSharedModeEnginePeriodicity@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@W4PeriodicityType@@PEAI444@Z
 */

bool __fastcall lambda_53e50f4d36d820af02fa3fa8c2905d02_::operator()(__int64 a1, const struct tWAVEFORMATEX *a2)
{
  __int128 v3; // xmm0
  int v4; // edx
  __int64 v5; // rcx
  __int64 v7[3]; // [rsp+50h] [rbp-18h] BYREF

  v3 = *(_OWORD *)(a1 + 12);
  v4 = *(_DWORD *)(a1 + 8);
  v5 = *(_QWORD *)a1;
  *(_OWORD *)v7 = v3;
  return (int)EffectPack::GetSharedModeEnginePeriodicity(v5, v4, a2, v7, 0, 0LL, 0LL, 0LL, 0LL) >= 0;
}
