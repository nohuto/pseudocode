/*
 * XREFs of ??1CRTFPreviewHandler@@AEAA@XZ @ 0x180407058
 * Callers:
 *     ?Release@CRTFPreviewHandler@@UEAAKXZ @ 0x180407500 (-Release@CRTFPreviewHandler@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIPreviewHandlerFrame@@@@YAXPEAPEAUIPreviewHandlerFrame@@@Z @ 0x180407020 (--$SafeRelease@UIPreviewHandlerFrame@@@@YAXPEAPEAUIPreviewHandlerFrame@@@Z.c)
 *     ?_Unload@CRTFPreviewHandler@@AEAAJXZ @ 0x180407C54 (-_Unload@CRTFPreviewHandler@@AEAAJXZ.c)
 */

void __fastcall CRTFPreviewHandler::~CRTFPreviewHandler(CRTFPreviewHandler *this)
{
  HMODULE v2; // rcx

  *(_QWORD *)this = &CRTFPreviewHandler::`vftable'{for `IPreviewHandler'};
  *((_QWORD *)this + 1) = &CRTFPreviewHandler::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CRTFPreviewHandler::`vftable'{for `IInitializeWithStream'};
  *((_QWORD *)this + 3) = &CRTFPreviewHandler::`vftable'{for `IObjectWithSite'};
  CRTFPreviewHandler::_Unload(this);
  v2 = (HMODULE)*((_QWORD *)this + 14);
  if ( v2 )
    FreeLibrary(v2);
  SafeRelease<IUnknown>((__int64 *)this + 11);
  SafeRelease<IPreviewHandlerFrame>((__int64 *)this + 13);
}
