/*
 * XREFs of XilCommand_GetMaxTrbIndex
 * Callers:
 *     Command_PrepareHardware
 * Callees:
 *     <none>
 */

__int64 __fastcall XilCommand_GetMaxTrbIndex(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 136) )
  {
    return *(unsigned int *)(a1 + 192);
  }
  else
  {
    return *(unsigned int *)(a1 + 200);
  }
}
