/*
 * XREFs of ??0CConflictDialogDataDecorator@@IEAA@XZ @ 0x1804ECB5C
 * Callers:
 *     ?CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@AEBU_GUID@@PEAPEAX@Z @ 0x1804EDCBC (-CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCal.c)
 * Callees:
 *     <none>
 */

CConflictDialogDataDecorator *__fastcall CConflictDialogDataDecorator::CConflictDialogDataDecorator(
        CConflictDialogDataDecorator *this)
{
  IUnknown **v2; // rcx
  CConflictDialogDataDecorator *result; // rax

  *((_QWORD *)this + 2) = &CThreadRefTaker::`vftable';
  v2 = (IUnknown **)((char *)this + 24);
  *v2 = 0LL;
  SHGetThreadRef(v2);
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CConflictDialogDataDecorator::`vftable'{for `IConflictDialogData'};
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 1) = &CConflictDialogDataDecorator::`vftable'{for `IConflictDialogDataMode'};
  *((_QWORD *)this + 2) = &CConflictDialogDataDecorator::`vftable'{for `CThreadRefTaker'};
  result = this;
  *((_DWORD *)this + 8) = 1;
  return result;
}
