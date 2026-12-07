/*
 * XREFs of ?SupportsPointerType@CInteraction@@UEBAHW4InputType@@W4SupportedTypeOption@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInputQueueType@CInputSinkStruct@@QEBA?AW4CompositionInputQueueType@@W4InputType@@@Z
 *     ?SupportsPointerType@CInteractionProcessor@@QEBAHW4InputType@@W4SupportedTypeOption@@@Z
 */

__int64 __fastcall CInteraction::SupportsPointerType(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rcx

  v3 = 0;
  if ( a2 == 7 )
  {
    v5 = *(_QWORD *)(a1 + 40);
    if ( v5 )
    {
      LOBYTE(v3) = (unsigned int)CInputSinkStruct::GetInputQueueType(v5, 7, a3) != 0;
    }
  }
  else
  {
    return (unsigned int)CInteractionProcessor::SupportsPointerType((CInteractionProcessor *)(a1 + 288), a2, a3);
  }
  return v3;
}
