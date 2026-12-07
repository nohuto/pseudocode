/*
 * XREFs of ??1CConflictInterrupt@@AEAA@XZ
 * Callers:
 *     ?Release@CConflictInterrupt@@UEAAKXZ
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 */

void __fastcall CConflictInterrupt::~CConflictInterrupt(CConflictInterrupt *this)
{
  *(_QWORD *)this = &CConflictInterrupt::`vftable'{for `IConflictInterrupt'};
  *((_QWORD *)this + 1) = &CConflictInterrupt::`vftable'{for `IConflictInterruptFilter'};
  *((_QWORD *)this + 2) = &CConflictInterrupt::`vftable'{for `IConflictItemDataCallback'};
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 7);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 6);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 5);
}
