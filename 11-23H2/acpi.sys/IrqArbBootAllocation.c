/*
 * XREFs of IrqArbBootAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ArbBootAllocation
 *     IcClearPossibleData
 *     IcCopyData
 *     IcRemapInputs
 *     ProcessorCopyData
 *     ProcessorpClearData
 */

__int64 __fastcall IrqArbBootAllocation(__int64 a1, _QWORD **a2)
{
  int v4; // ebx

  ProcessorpClearData(1);
  IcClearPossibleData();
  v4 = ProcessorCopyData(1);
  if ( v4 >= 0 )
  {
    v4 = IcCopyData(1);
    if ( v4 >= 0 )
    {
      v4 = ArbBootAllocation(a1, a2);
      if ( v4 >= 0 )
      {
        v4 = ProcessorCopyData(0);
        if ( v4 >= 0 )
        {
          v4 = IcRemapInputs();
          if ( v4 >= 0 )
          {
            v4 = IcCopyData(0);
            if ( v4 >= 0 )
            {
              ProcessorpClearData(1);
              IcClearPossibleData();
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
