/*
 * XREFs of HvlSetDeviceCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvlpHandleInsufficientMemory
 *     HvlpHvStatusIsInsufficientMemory
 *     HvlpHvToNtStatus
 */

__int64 __fastcall HvlSetDeviceCapabilities(__int64 a1, int a2, int a3)
{
  __int16 v3; // ax
  __int16 v4; // r8
  _QWORD v6[2]; // [rsp+40h] [rbp-38h] BYREF
  int v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+54h] [rbp-24h]

  v6[0] = -1LL;
  v6[1] = a1;
  v7 = a2;
  v8 = a3;
  while ( 1 )
  {
    v3 = HvcallFastExtended(65792LL, (__int64)v6, 0x18u, 0LL, 0);
    if ( !HvlpHvStatusIsInsufficientMemory(v3) )
    {
      break;
    }
    if ( (int)HvlpHandleInsufficientMemory(v4) < 0 )
    {
      return 3221225626LL;
    }
  }
  return HvlpHvToNtStatus(v4);
}
