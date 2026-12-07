/*
 * XREFs of HvlSetPasidAddressSpace
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvlpHandleInsufficientMemory
 *     HvlpHvStatusIsInsufficientMemory
 *     HvlpHvToNtStatus
 */

__int64 __fastcall HvlSetPasidAddressSpace(int a1, int a2, __int64 a3)
{
  __int16 v3; // r8
  __int64 v5; // [rsp+40h] [rbp-38h] BYREF
  int v6; // [rsp+48h] [rbp-30h]
  int v7; // [rsp+4Ch] [rbp-2Ch]
  __int64 v8; // [rsp+50h] [rbp-28h]

  v5 = -1LL;
  v7 = a1;
  v6 = a2;
  v8 = a3;
  while ( 1 )
  {
    v3 = HvcallFastExtended(65695LL, (__int64)&v5, 0x18u, 0LL, 0);
    if ( (HvlpFlags & 2) == 0 || !HvlpHvStatusIsInsufficientMemory(v3) )
    {
      break;
    }
    if ( (int)HvlpHandleInsufficientMemory(v3) < 0 )
    {
      return 3221225626LL;
    }
  }
  return HvlpHvToNtStatus(v3);
}
