/*
 * XREFs of ?AtlHresultFromWin32@ATL@@YAJK@Z
 * Callers:
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::AtlHresultFromWin32(int a1)
{
  if ( a1 > 0 )
  {
    return (unsigned __int16)a1 | 0x80070000;
  }
  return (unsigned int)a1;
}
