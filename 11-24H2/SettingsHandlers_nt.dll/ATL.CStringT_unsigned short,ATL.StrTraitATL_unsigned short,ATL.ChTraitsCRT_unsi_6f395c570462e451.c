/*
 * XREFs of ?MakeLower@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ
 * Callers:
 *     ??0Accommodation@@AEAA@PEBG@Z
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 * Callees:
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     _wcslwr_s
 */

__int64 *__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::MakeLower(
        __int64 *a1)
{
  unsigned int v2; // edi

  v2 = *(_DWORD *)(*a1 - 16);
  if ( (((*(_DWORD *)(*a1 - 12) - v2) | (1 - *(_DWORD *)(*a1 - 8))) & 0x80000000) != 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, v2);
  }
  wcslwr_s((wchar_t *)*a1, (int)(v2 + 1));
  ATL::CSimpleStringT<unsigned short,0>::SetLength(a1, v2);
  return a1;
}
