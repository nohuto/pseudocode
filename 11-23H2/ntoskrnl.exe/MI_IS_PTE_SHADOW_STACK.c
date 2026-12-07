/*
 * XREFs of MI_IS_PTE_SHADOW_STACK
 * Callers:
 *     MiInitializeShadowPageTable
 *     MiValidFault
 * Callees:
 *     <none>
 */

bool __fastcall MI_IS_PTE_SHADOW_STACK(_BYTE *a1)
{
  bool result; // al

  result = 0;
  if ( (MiFlags & 0x1000000) != 0 )
  {
    return (*a1 & 0x42) == 64;
  }
  return result;
}
