/*
 * XREFs of PcwDisconnectCounterSet @ 0x180074E50
 * Callers:
 *     sub_180074D60 @ 0x180074D60 (sub_180074D60.c)
 * Callees:
 *     sub_18007550C @ 0x18007550C (sub_18007550C.c)
 */

__int64 __fastcall PcwDisconnectCounterSet(PVOID OutputBuffer, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ecx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = a2;
  v2 = sub_18007550C(0x22402Fu, &v5, 8u, OutputBuffer, 1u, (__int64)&v6);
  v3 = 0;
  if ( v2 < 0 )
    return (unsigned int)v2;
  return v3;
}
