/*
 * XREFs of FreeMRUList
 * Callers:
 *     ??1CACLMRU@@AEAA@XZ
 *     ??1CEnumHandlers@@AEAA@XZ
 *     ??1CMRUEnumHandlers@@QEAA@XZ
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?IsInMRU@CAssocHandler@@AEAA_NXZ
 *     ?OKPushed@CRunDlg@@AEAAHXZ
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall FreeMRUList(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180824DC0;
  if ( qword_180824DC0 == -1 )
  {
    GetProcFromComCtl32(&qword_180824DC0, (const CHAR *)0x98);
    result = (__int64 (__fastcall *)(__int64))qword_180824DC0;
  }
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64))result(a1);
  }
  return result;
}
