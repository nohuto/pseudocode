/*
 * XREFs of ??1CMultiItemsDefaultCommand@@EEAA@XZ
 * Callers:
 *     ??_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1CSimpleUICommand@@MEAA@XZ
 */

void __fastcall CMultiItemsDefaultCommand::~CMultiItemsDefaultCommand(CMultiItemsDefaultCommand *this)
{
  *(_QWORD *)this = &CMultiItemsDefaultCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CMultiItemsDefaultCommand::`vftable'{for `IUICommand2'};
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 7);
  CSimpleUICommand::~CSimpleUICommand(this);
}
