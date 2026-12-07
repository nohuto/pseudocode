/*
 * XREFs of HalpProcInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalMcFinishMicrocode
 *     HalpBlkInitSystem
 *     HalpInterruptStartBlockedProcessors
 *     HalpIsHvPresent
 *     HalpMcUpdateInitialize
 *     HalpMcUpdateMicrocode
 *     HalpProcGetFeatureBits
 *     HalpProcInitDiscard
 *     PrExtLogToTelemetry
 */

__int64 __fastcall HalpProcInitSystem(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v3 = a1;
  switch ( (_DWORD)a1 )
  {
    case 4:
      HalpMcUpdateMicrocode(a1, a2, a3);
      return 0LL;
    case 0x13:
      HalpFeatureBits &= HalpProcGetFeatureBits();
      return 0LL;
    case 0xC:
      HalpProcInitDiscard(a3);
      goto LABEL_11;
  }
  if ( (_DWORD)a1 != 17 )
  {
    if ( (_DWORD)a1 != 21 )
    {
      if ( (_DWORD)a1 == 32 && !HalpIsHvPresent() )
      {
        PrExtLogToTelemetry(v6, v5);
      }
      return 0LL;
    }
    HalMcFinishMicrocode(a3);
LABEL_11:
    HalpBlkInitSystem(v3);
    return 0LL;
  }
  HalpMcUpdateInitialize(a3, 0LL);
  if ( HalpInterruptBlockedProcessors )
  {
    HalpInterruptStartBlockedProcessors(0);
  }
  return 0LL;
}
