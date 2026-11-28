/*
 * XREFs of ?Next@CAppletAndTaskEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18047EE90
 * Callers:
 *     <none>
 * Callees:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180480274 (-_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180480358 (-_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CAppletAndTaskEnum::Next(
        CAppletAndTaskEnum *this,
        __int64 a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  __int64 result; // rax

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( *((_BYTE *)this + 56) )
    result = CAppletAndTaskEnum::_NextSearchResult((CAppletAndTaskEnum *)((char *)this - 16), a3);
  else
    result = CAppletAndTaskEnum::_NextTask((CAppletAndTaskEnum *)((char *)this - 16), a3);
  if ( a4 && (int)result >= 0 )
  {
    if ( *a3 )
      *a4 = 1;
  }
  return result;
}
