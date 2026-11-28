/*
 * XREFs of ??1?$CAutoMemPtr@UCREATE_DIALOG_DATA_ON_NEW_STA@@@@QEAA@XZ @ 0x1805868D4
 * Callers:
 *     _ConflictDialogData_CreateInstanceOnNewSTAThread_::_1_::dtor$2 @ 0x1805871A7 (_ConflictDialogData_CreateInstanceOnNewSTAThread_--_1_--dtor$2.c)
 *     _CConflictDialogData::s_DialogDataWorkerProc_::_1_::dtor$1 @ 0x18058FC7F (_CConflictDialogData--s_DialogDataWorkerProc_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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
