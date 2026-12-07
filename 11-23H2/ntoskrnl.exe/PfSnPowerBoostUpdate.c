/*
 * XREFs of PfSnPowerBoostUpdate
 * Callers:
 *     PfSnPowerBoost
 *     PfSnPowerBoostWorker
 * Callees:
 *     ExpNtUpdateWnfStateData
 */

__int64 __fastcall PfSnPowerBoostUpdate(int a1)
{
  __int64 result; // rax
  signed __int32 v2; // edx
  int v3; // [rsp+58h] [rbp+10h] BYREF
  int v4; // [rsp+5Ch] [rbp+14h]

  result = (unsigned int)-a1;
  v2 = _InterlockedExchangeAdd(&dword_140C6A7D4, a1 != 0 ? 1 : -1);
  if ( !v2 && a1 || v2 == 1 && !a1 )
  {
    v4 = -1;
    v3 = (2 * (_BYTE)a1) & 2 | 1;
    return ExpNtUpdateWnfStateData(&WNF_SEB_APP_LAUNCH_PREFETCH, &v3, 8u, 0LL, 0LL, 0, 0, 1);
  }
  return result;
}
