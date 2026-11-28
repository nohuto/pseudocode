/*
 * XREFs of ??0CSummaryPage@@QEAA@XZ @ 0x180424804
 * Callers:
 *     CDocPropShExt_CreateInstance @ 0x180427E40 (CDocPropShExt_CreateInstance.c)
 *     ShowRemovePropertiesDialogEx @ 0x180427F6C (ShowRemovePropertiesDialogEx.c)
 * Callees:
 *     <none>
 */

CSummaryPage *__fastcall CSummaryPage::CSummaryPage(CSummaryPage *this)
{
  CSummaryPage *result; // rax

  *((_DWORD *)this + 10) = 1;
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CSummaryPage::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 1) = &CSummaryPage::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 2) = &CSummaryPage::`vftable'{for `ISubItemCallback'};
  *((_QWORD *)this + 3) = &CSummaryPage::`vftable'{for `CObjectWindow'};
  result = this;
  *((_BYTE *)this + 104) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  return result;
}
