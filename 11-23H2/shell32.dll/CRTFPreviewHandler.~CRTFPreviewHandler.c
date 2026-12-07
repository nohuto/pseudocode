/*
 * XREFs of ??1CRTFPreviewHandler@@AEAA@XZ
 * Callers:
 *     ?Release@CRTFPreviewHandler@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIPreviewHandlerFrame@@@@YAXPEAPEAUIPreviewHandlerFrame@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?_Unload@CRTFPreviewHandler@@AEAAJXZ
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
  {
    FreeLibrary(v2);
  }
  SafeRelease<IUnknown>((__int64 *)this + 11);
  SafeRelease<IPreviewHandlerFrame>((__int64 *)this + 13);
}
