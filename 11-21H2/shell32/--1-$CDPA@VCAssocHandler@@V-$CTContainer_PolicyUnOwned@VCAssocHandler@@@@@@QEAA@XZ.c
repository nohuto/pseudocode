/*
 * XREFs of ??1?$CDPA@VCAssocHandler@@V?$CTContainer_PolicyUnOwned@VCAssocHandler@@@@@@QEAA@XZ @ 0x1802E7810
 * Callers:
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$11 @ 0x1802E7771 (_CEnumHandlers--CEnumHandlers_--_1_--dtor$11.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@VCAssocHandler@@V?$CTContainer_PolicyUnOwned@VCAssocHandler@@@@@@QEAAHXZ @ 0x1802E87A4 (-Destroy@-$CDPA_Base@VCAssocHandler@@V-$CTContainer_PolicyUnOwned@VCAssocHandler@@@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDPA<CAssocHandler,CTContainer_PolicyUnOwned<CAssocHandler>>::~CDPA<CAssocHandler,CTContainer_PolicyUnOwned<CAssocHandler>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<CAssocHandler,CTContainer_PolicyUnOwned<CAssocHandler>>::Destroy();
  return result;
}
