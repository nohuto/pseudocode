/*
 * XREFs of ?CalculateDetectedInteractions@CInteractionRoot@@UEAAJPEAUIInteractionContextWrapper@@PEAUInteractionAxisGroup@@PEAH12PEAV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateDetectedInteractions@CInteractionProcessor@@QEAAJPEAUIInteractionContextWrapper@@PEAUInteractionAxisGroup@@PEAH12PEAV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@2@Z
 */

__int64 __fastcall CInteractionRoot::CalculateDetectedInteractions(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        InteractionConfigurationGroup *a5,
        _DWORD *a6,
        unsigned __int64 a7,
        _DWORD *a8)
{
  return CInteractionProcessor::CalculateDetectedInteractions(
           (CInteractionProcessor *)(a1 + 24),
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8);
}
