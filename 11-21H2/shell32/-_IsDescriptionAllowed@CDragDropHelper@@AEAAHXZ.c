/*
 * XREFs of ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ @ 0x180166C06
 * Callers:
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x18029DCFC (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x18029E1A0 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x18029E474 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragDropHelper::_IsDescriptionAllowed(CDragDropHelper *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 46) || (*((_BYTE *)this + 200) & 1) != 0 )
    return 1LL;
  return result;
}
