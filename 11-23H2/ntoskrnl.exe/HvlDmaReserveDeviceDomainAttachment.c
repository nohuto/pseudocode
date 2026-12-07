/*
 * XREFs of HvlDmaReserveDeviceDomainAttachment
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvlpHandleInsufficientMemory
 *     HvlpHvStatusIsInsufficientMemory
 *     HvlpHvToNtStatus
 */

__int64 __fastcall HvlDmaReserveDeviceDomainAttachment(__int64 a1, int *a2)
{
  __int16 v2; // ax
  __int16 v3; // r8
  _QWORD v5[2]; // [rsp+40h] [rbp-38h] BYREF
  BOOL v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+54h] [rbp-24h]
  __int64 v8; // [rsp+58h] [rbp-20h]

  v5[1] = 0LL;
  v5[0] = -1LL;
  v7 = *a2;
  v6 = *((_BYTE *)a2 + 4) != 0;
  v8 = a1;
  while ( 1 )
  {
    v2 = HvcallFastExtended(65805LL, (__int64)v5, 0x20u, 0LL, 0);
    if ( !HvlpHvStatusIsInsufficientMemory(v2) )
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
