/*
 * XREFs of ??1CConflictInterrupt@@AEAA@XZ @ 0x1804E4280
 * Callers:
 *     ?Release@CConflictInterrupt@@UEAAKXZ @ 0x1801CB790 (-Release@CConflictInterrupt@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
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
