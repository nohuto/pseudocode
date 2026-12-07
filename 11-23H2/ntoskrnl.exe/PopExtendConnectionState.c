/*
 * XREFs of PopExtendConnectionState
 * Callers:
 *     PopInitializeAdpm
 *     PopSetSessionUserStatus
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

PVOID __fastcall PopExtendConnectionState(unsigned int a1)
{
  unsigned int v1; // ebx
  PVOID result; // rax
  void *v3; // rdi
  PVOID v4; // rsi

  if ( PopMaximumConnectionSessions )
  {
    if ( 2 * PopMaximumConnectionSessions <= a1 )
    {
      v1 = (a1 + 8) >> 3;
    }
    else
    {
      v1 = (unsigned int)PopMaximumConnectionSessions >> 2;
    }
  }
  else
  {
    v1 = 8;
  }
  result = ExAllocatePool2(POOL_FLAG_PAGED, v1, 'seSP');
  v3 = result;
  if ( result )
  {
    v4 = PopConnectionState;
    if ( PopConnectionState )
    {
      memmove(result, PopConnectionState, (unsigned __int64)(unsigned int)PopMaximumConnectionSessions >> 3);
      ExFreePoolWithTag(v4, 'seSP');
    }
    result = (PVOID)(8 * v1);
    PopConnectionState = v3;
    PopMaximumConnectionSessions = 8 * v1;
    PopConnectionBitmap.SizeOfBitMap = 8 * v1;
    PopConnectionBitmap.Buffer = (unsigned int *)v3;
  }
  else
  {
    PopMaximumConnectionSessions = 0;
  }
  return result;
}
