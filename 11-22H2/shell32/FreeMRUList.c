/*
 * XREFs of FreeMRUList @ 0x1801E008C
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180030A44 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ??1CACLMRU@@AEAA@XZ @ 0x1801CA0E0 (--1CACLMRU@@AEAA@XZ.c)
 *     ??1CMRUEnumHandlers@@QEAA@XZ @ 0x1802AF2D4 (--1CMRUEnumHandlers@@QEAA@XZ.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18031B594 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18031C384 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x18033AC48 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?IsInMRU@CAssocHandler@@AEAA_NXZ @ 0x18033D0E0 (-IsInMRU@CAssocHandler@@AEAA_NXZ.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x18033E634 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall FreeMRUList(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180824DA0;
  if ( qword_180824DA0 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180824DA0, (const CHAR *)0x98);
    result = (__int64 (__fastcall *)(__int64))qword_180824DA0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
