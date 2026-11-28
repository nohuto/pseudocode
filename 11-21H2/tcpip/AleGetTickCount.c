/*
 * XREFs of AleGetTickCount @ 0x1C0063FA4
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0063324 (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleGetTickCount(int a1)
{
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  if ( a1 == 1 )
    return KeQueryInterruptTimePrecise(&v2);
  else
    return MEMORY[0xFFFFF78000000008];
}
