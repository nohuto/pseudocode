/*
 * XREFs of ?Release@CLibraryPropHandler@@UEAAKXZ @ 0x180629B90
 * Callers:
 *     ?Release@CLibraryPropHandler@@W7EAAKXZ @ 0x180180A30 (-Release@CLibraryPropHandler@@W7EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBA@EAAKXZ @ 0x180180A50 (-Release@CLibraryPropHandler@@WBA@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBII@EAAKXZ @ 0x180180A70 (-Release@CLibraryPropHandler@@WBII@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBJA@EAAKXZ @ 0x180180A90 (-Release@CLibraryPropHandler@@WBJA@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBJI@EAAKXZ @ 0x180180AB0 (-Release@CLibraryPropHandler@@WBJI@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBKA@EAAKXZ @ 0x180180AD0 (-Release@CLibraryPropHandler@@WBKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CLibraryPropHandler::Release(CLibraryPropHandler *this)
{
  return CManageLibraryLocationBase::Release(this);
}
