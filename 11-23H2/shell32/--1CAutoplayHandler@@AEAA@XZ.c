/*
 * XREFs of ??1CAutoplayHandler@@AEAA@XZ @ 0x1804360DC
 * Callers:
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x18043A5B0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_Cleanup@CAutoplayHandler@@AEAAXXZ @ 0x18043B614 (-_Cleanup@CAutoplayHandler@@AEAAXXZ.c)
 */

void __fastcall CAutoplayHandler::~CAutoplayHandler(CAutoplayHandler *this)
{
  *(_QWORD *)this = &CAutoplayHandler::`vftable';
  CAutoplayHandler::_Cleanup(this);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 24);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 23);
}
