/*
 * XREFs of KiComputeNewPriority
 * Callers:
 *     KeSetBasePriorityThread
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiQuantumEnd
 *     KiQueueReadyThread
 * Callees:
 *     <none>
 */

__int64 __fastcall KiComputeNewPriority(PKTHREAD a1, char a2, char a3)
{
  __int64 result; // rax
  unsigned __int8 PriorityDecrement; // dl
  unsigned int v7; // ecx
  unsigned int PriorityFloorSummary; // ecx
  unsigned __int8 v9; // bl
  char v10; // r9
  char v11; // cl
  unsigned __int8 v12; // dl
  unsigned __int8 v13; // r8

  result = (unsigned __int8)a1->Priority;
  if ( (char)result < 16 )
  {
    if ( (KiVelocityFlags & 0x8000) != 0
      && LOBYTE(a1->Process[1].IdealProcessor[31]) == 2
      && (v9 = a1->PriorityDecrement, v10 = v9 & 0xF, (v9 & 0xF) != 0 && (*(_BYTE *)(&a1->MiscFlags + 1) & 8) == 0) )
    {
      v11 = result - (v9 >> 4) - a2;
      v12 = a1->BasePriority + v10;
      if ( v11 >= (char)v12 )
      {
        v12 = v11;
      }
      result = v12;
      if ( a3 )
      {
        a1->PriorityDecrement = v10;
      }
    }
    else
    {
      PriorityDecrement = a1->PriorityDecrement;
      v7 = (unsigned __int8)(result - (PriorityDecrement >> 4) - (PriorityDecrement & 0xF) - a2);
      result = (unsigned __int8)a1->BasePriority;
      if ( (char)v7 >= (char)result )
      {
        result = v7;
      }
      if ( a3 && PriorityDecrement )
      {
        if ( (PriorityDecrement & 0xF) != 0 )
        {
          a1->ForegroundLossTime = SharedUserData.TickCount.LowPart;
        }
        a1->PriorityDecrement = 0;
        result = (unsigned __int8)result;
      }
    }
  }
  PriorityFloorSummary = a1->PriorityFloorSummary;
  if ( PriorityFloorSummary )
  {
    _BitScanReverse(&PriorityFloorSummary, PriorityFloorSummary);
    v13 = result;
    if ( (char)result < (char)PriorityFloorSummary )
    {
      return (unsigned __int8)PriorityFloorSummary;
    }
    return v13;
  }
  return result;
}
