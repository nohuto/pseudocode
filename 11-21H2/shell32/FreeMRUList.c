/*
 * XREFs of FreeMRUList @ 0x1805DEAB8
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180011E20 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ??1CACLMRU@@AEAA@XZ @ 0x180171680 (--1CACLMRU@@AEAA@XZ.c)
 *     ??1CMRUEnumHandlers@@QEAA@XZ @ 0x18026C2C8 (--1CMRUEnumHandlers@@QEAA@XZ.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802C2120 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1802C2E30 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x1802E7A54 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?IsInMRU@CAssocHandler@@AEAA_NXZ @ 0x1802EA2B4 (-IsInMRU@CAssocHandler@@AEAA_NXZ.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802EB4F0 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BF8D8 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall FreeMRUList(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180755D90;
  if ( qword_180755D90 == -1 )
  {
    GetProcFromComCtl32(&qword_180755D90, (const CHAR *)0x98);
    result = (__int64 (__fastcall *)(__int64))qword_180755D90;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
