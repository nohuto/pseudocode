/*
 * XREFs of wil::details::ScopeExitFn__lambda_a577eca08aec05ed697cb6886d1a9d3b___::_ScopeExitFn__lambda_a577eca08aec05ed697cb6886d1a9d3b___ @ 0x18031E114
 * Callers:
 *     SHStampIcon @ 0x18031F2D8 (SHStampIcon.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall wil::details::ScopeExitFn__lambda_a577eca08aec05ed697cb6886d1a9d3b___::_ScopeExitFn__lambda_a577eca08aec05ed697cb6886d1a9d3b___(
        _BYTE *a1)
{
  BOOL result; // eax

  if ( a1[8] )
  {
    a1[8] = 0;
    DeleteObject(*(HGDIOBJ *)(*(_QWORD *)a1 + 24LL));
    return DeleteObject(*(HGDIOBJ *)(*(_QWORD *)a1 + 16LL));
  }
  return result;
}
