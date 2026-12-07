/*
 * XREFs of ?Attach@?$CComPtr@VCConflictDialogData@@@ATL@@QEAAXPEAVCConflictDialogData@@@Z
 * Callers:
 *     ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z
 *     ?s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ATL::CComPtr<CConflictDialogData>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *a1 = a2;
  return result;
}
