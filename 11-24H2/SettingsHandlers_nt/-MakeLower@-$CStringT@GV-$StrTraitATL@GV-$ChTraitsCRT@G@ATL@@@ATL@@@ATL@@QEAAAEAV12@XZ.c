/*
 * XREFs of ?MakeLower@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ @ 0x18027AEB8
 * Callers:
 *     ??0Accommodation@@AEAA@PEBG@Z @ 0x18027A970 (--0Accommodation@@AEAA@PEBG@Z.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x18027AF14 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 * Callees:
 *     _wcslwr_s @ 0x18005EB20 (_wcslwr_s.c)
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x180279D4C (-PrepareWrite2@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x18027A1DC (-SetLength@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 */

const void **__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::MakeLower(
        const void **a1)
{
  signed int v2; // edi

  v2 = *((_DWORD *)*a1 - 4);
  if ( ((*((_DWORD *)*a1 - 3) - v2) | (1 - *((_DWORD *)*a1 - 2))) < 0 )
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, v2);
  wcslwr_s((wchar_t *)*a1, v2 + 1);
  ATL::CSimpleStringT<unsigned short,0>::SetLength((__int64 *)a1, v2);
  return a1;
}
