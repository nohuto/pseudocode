/*
 * XREFs of ??0CConflictDialogData@@IEAA@XZ @ 0x1805865B8
 * Callers:
 *     ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z @ 0x18058F9D0 (-s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

CConflictDialogData *__fastcall CConflictDialogData::CConflictDialogData(CConflictDialogData *this)
{
  IUnknown **v2; // rcx
  CConflictDialogData *result; // rax

  *((_QWORD *)this + 3) = &CThreadRefTaker::`vftable';
  v2 = (IUnknown **)((char *)this + 32);
  *v2 = 0LL;
  SHGetThreadRef(v2);
  *((_DWORD *)this + 10) = 1;
  *(_QWORD *)this = &CConflictDialogData::`vftable'{for `IConflictDialogData'};
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 1) = &CConflictDialogData::`vftable'{for `IConflictDialogDataResponse'};
  *((_QWORD *)this + 2) = &CConflictDialogData::`vftable'{for `IConflictItemDataCallback'};
  *((_QWORD *)this + 3) = &CConflictDialogData::`vftable'{for `CThreadRefTaker'};
  result = this;
  *((_WORD *)this + 22) = 256;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = -1LL;
  *((_QWORD *)this + 7) = 0LL;
  return result;
}
