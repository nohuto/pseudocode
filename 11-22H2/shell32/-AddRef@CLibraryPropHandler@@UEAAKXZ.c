/*
 * XREFs of ?AddRef@CLibraryPropHandler@@UEAAKXZ @ 0x1800ED020
 * Callers:
 *     ?AddRef@CLibraryPropHandler@@W7EAAKXZ @ 0x18017C640 (-AddRef@CLibraryPropHandler@@W7EAAKXZ.c)
 *     ?AddRef@CLibraryPropHandler@@WBA@EAAKXZ @ 0x18017C660 (-AddRef@CLibraryPropHandler@@WBA@EAAKXZ.c)
 *     ?AddRef@CLibraryPropHandler@@WBII@EAAKXZ @ 0x180180890 (-AddRef@CLibraryPropHandler@@WBII@EAAKXZ.c)
 *     ?AddRef@CLibraryPropHandler@@WBJA@EAAKXZ @ 0x1801808B0 (-AddRef@CLibraryPropHandler@@WBJA@EAAKXZ.c)
 *     ?AddRef@CLibraryPropHandler@@WBJI@EAAKXZ @ 0x1801808D0 (-AddRef@CLibraryPropHandler@@WBJI@EAAKXZ.c)
 *     ?AddRef@CLibraryPropHandler@@WBKA@EAAKXZ @ 0x1801808F0 (-AddRef@CLibraryPropHandler@@WBKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLibraryPropHandler::AddRef(CLibraryPropHandler *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 96);
}
