/*
 * XREFs of KiQueryProcessorNode
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     _guard_dispatch_icall
 *     HvlGetApicIdFromLpIndex
 *     HvlpGetLpcbByApicId
 *     KiFindFirstAvailableNode
 *     KiIsNodeFull
 */

__int64 __fastcall KiQueryProcessorNode(unsigned int a1, int *a2, unsigned __int16 *a3)
{
  __int64 v6; // r14
  unsigned int ProcessorNode; // eax
  unsigned int FirstAvailableNode; // ebx
  int *LpcbByApicId; // rax

  if ( a1 >= (unsigned int)KeNumberProcessors_0 )
  {
    v6 = *a3;
    if ( KiNumaQueryProcessorNode )
    {
      ProcessorNode = KiNumaQueryProcessorNode(a1);
      FirstAvailableNode = ProcessorNode;
      if ( ProcessorNode )
      {
        if ( ProcessorNode == -1073741275 )
        {
          if ( (_WORD)v6 == 0xFFFF || KiIsNodeFull((_WORD *)KeNodeBlock[v6]) )
          {
            return FirstAvailableNode;
          }
          FirstAvailableNode = 0;
          *a3 = v6;
        }
LABEL_6:
        if ( FirstAvailableNode )
        {
          return FirstAvailableNode;
        }
        goto LABEL_7;
      }
      if ( *a3 == 0xFFFF )
      {
        FirstAvailableNode = KiFindFirstAvailableNode(a3);
        goto LABEL_6;
      }
    }
    else
    {
      if ( a1 >= KiMaximumGroupSize )
      {
        return (unsigned int)-1073741275;
      }
      *a3 = 0;
      FirstAvailableNode = 0;
    }
LABEL_7:
    if ( (*(_BYTE *)(KeNodeBlock[*a3] + 10) & 2) == 0 )
    {
      FirstAvailableNode = -1073741275;
    }
    if ( *a2 == -1 )
    {
      HvlGetApicIdFromLpIndex(a1, a2);
    }
    if ( (HvlpFlags & 2) == 0 )
    {
      return FirstAvailableNode;
    }
    LpcbByApicId = HvlpGetLpcbByApicId(*a2);
    if ( LpcbByApicId )
    {
      if ( LpcbByApicId[12] )
      {
        return FirstAvailableNode;
      }
    }
    return (unsigned int)-1073741275;
  }
  _mm_lfence();
  *a3 = *(_WORD *)(*(_QWORD *)(KiProcessorBlock[a1] + 192) + 138LL);
  return 0LL;
}
