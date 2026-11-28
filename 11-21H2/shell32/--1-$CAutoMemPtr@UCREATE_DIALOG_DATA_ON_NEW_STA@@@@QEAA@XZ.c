/*
 * XREFs of ??1?$CAutoMemPtr@UCREATE_DIALOG_DATA_ON_NEW_STA@@@@QEAA@XZ @ 0x1804ECDD0
 * Callers:
 *     _ConflictDialogData_CreateInstanceOnNewSTAThread_::_1_::dtor$2 @ 0x1804EDAA7 (_ConflictDialogData_CreateInstanceOnNewSTAThread_--_1_--dtor$2.c)
 *     _CConflictDialogData::s_DialogDataWorkerProc_::_1_::dtor$1 @ 0x1804F646F (_CConflictDialogData--s_DialogDataWorkerProc_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CAutoMemPtr<CREATE_DIALOG_DATA_ON_NEW_STA>::~CAutoMemPtr<CREATE_DIALOG_DATA_ON_NEW_STA>(__int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v1 + 2);
    operator delete(v1);
  }
}
