/*
 * XREFs of ??1CAutoplayHandler@@AEAA@XZ
 * Callers:
 *     ?Release@CAutoplayHandler@@UEAAKXZ
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_Cleanup@CAutoplayHandler@@AEAAXXZ
 */

void __fastcall CAutoplayHandler::~CAutoplayHandler(CAutoplayHandler *this)
{
  *(_QWORD *)this = &CAutoplayHandler::`vftable';
  CAutoplayHandler::_Cleanup((LPVOID *)this);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 24);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 23);
}
