/*
 * XREFs of ??$SafeRelease@UIRecycleBinManager@@@@YAXPEAPEAUIRecycleBinManager@@@Z @ 0x180008010
 * Callers:
 *     ??1CBitBucket@@AEAA@XZ @ 0x180007F2C (--1CBitBucket@@AEAA@XZ.c)
 *     ??1CFSTransfer@@EEAA@XZ @ 0x1805484A0 (--1CFSTransfer@@EEAA@XZ.c)
 *     ??1CLocalRecycleBinPropDlg@@UEAA@XZ @ 0x18059AE08 (--1CLocalRecycleBinPropDlg@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IRecycleBinManager>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
