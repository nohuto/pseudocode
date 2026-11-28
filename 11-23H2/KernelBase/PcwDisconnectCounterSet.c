/*
 * XREFs of PcwDisconnectCounterSet @ 0x180074D40
 * Callers:
 *     PerfpCloseCounterSet @ 0x180074C50 (PerfpCloseCounterSet.c)
 * Callees:
 *     PcwpSendIoctl @ 0x1800753FC (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwDisconnectCounterSet(PVOID OutputBuffer, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ecx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = a2;
  v2 = PcwpSendIoctl(0x22402Fu, &v5, 8u, OutputBuffer, 1u, (__int64)&v6);
  v3 = 0;
  if ( v2 < 0 )
    return (unsigned int)v2;
  return v3;
}
