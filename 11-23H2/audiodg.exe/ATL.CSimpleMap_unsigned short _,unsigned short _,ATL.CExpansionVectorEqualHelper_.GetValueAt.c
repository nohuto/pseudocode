/*
 * XREFs of ?GetValueAt@?$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEBAAEAPEAGH@Z
 * Callers:
 *     ?ClearReplacements@CExpansionVector@ATL@@QEAAJXZ
 *     ?StrFromMap@CRegObject@ATL@@QEAAPEBGPEAG@Z
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 */

__int64 __fastcall ATL::CSimpleMap<unsigned short *,unsigned short *,ATL::CExpansionVectorEqualHelper>::GetValueAt(
        __int64 a1,
        int a2)
{
  if ( a2 < 0 || a2 >= *(_DWORD *)(a1 + 16) )
  {
    ATL::_AtlRaiseException(0xC000008C);
    JUMPOUT(0x140092E58LL);
  }
  return *(_QWORD *)(a1 + 8) + 8LL * a2;
}
