/*
 * XREFs of ?RelocateElements@?$CElementTraitsBase@PEAUAPO_CONNECTION_DESCRIPTOR@@@ATL@@SAXPEAPEAUAPO_CONNECTION_DESCRIPTOR@@0_K@Z
 * Callers:
 *     _ATL::CAtlArray_APO_CONNECTION_DESCRIPTOR___ATL::CElementTraits_APO_CONNECTION_DESCRIPTOR_____::InsertAt_::_1_::catch$0
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     memmove_s
 */

errno_t __fastcall ATL::CElementTraitsBase<APO_CONNECTION_DESCRIPTOR *>::RelocateElements(
        void *a1,
        const void *a2,
        __int64 a3)
{
  errno_t result; // eax

  result = memmove_s(a1, 8 * a3, a2, 8 * a3);
  if ( result )
  {
    if ( result == 12 )
    {
      ATL::AtlThrowImpl(-2147024882);
    }
    if ( result == 22 || result == 34 )
    {
      ATL::AtlThrowImpl(-2147024809);
    }
    if ( result != 80 )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
  }
  return result;
}
