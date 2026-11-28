/*
 * XREFs of FreeMRUList @ 0x1801E04FC
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180047A04 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ??1CACLMRU@@AEAA@XZ @ 0x1801CA550 (--1CACLMRU@@AEAA@XZ.c)
 *     ??1CMRUEnumHandlers@@QEAA@XZ @ 0x1802AF134 (--1CMRUEnumHandlers@@QEAA@XZ.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18031ADA4 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18031BB94 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x18033A458 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?IsInMRU@CAssocHandler@@AEAA_NXZ @ 0x18033C8F0 (-IsInMRU@CAssocHandler@@AEAA_NXZ.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x18033DE44 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
