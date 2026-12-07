/*
 * XREFs of ?SupportsInteractionType@CInteraction@@UEBAHW4InputType@@I_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SupportsInteractionType@CInteractionProcessor@@QEBAHW4InputType@@I_N@Z
 */

__int64 __fastcall CInteraction::SupportsInteractionType(__int64 a1, int a2, int a3, char a4)
{
  if ( a2 == 7 )
  {
    return 0LL;
  }
  else
  {
    return CInteractionProcessor::SupportsInteractionType(a1 + 288, a2, a3, a4);
  }
}
