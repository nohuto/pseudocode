/*
 * XREFs of ??1CMultiItemsDefaultCommand@@EEAA@XZ @ 0x1802A6B20
 * Callers:
 *     ??_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z @ 0x1802B2100 (--_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CMultiItemsDefaultCommand::~CMultiItemsDefaultCommand(CMultiItemsDefaultCommand *this)
{
  *(_QWORD *)this = &CMultiItemsDefaultCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CMultiItemsDefaultCommand::`vftable'{for `IUICommand2'};
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 8);
  CSimpleUICommand::~CSimpleUICommand(this);
}
