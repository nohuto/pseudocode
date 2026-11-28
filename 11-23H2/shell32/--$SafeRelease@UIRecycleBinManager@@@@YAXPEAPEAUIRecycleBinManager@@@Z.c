/*
 * XREFs of ??$SafeRelease@UIRecycleBinManager@@@@YAXPEAPEAUIRecycleBinManager@@@Z @ 0x18001B520
 * Callers:
 *     ??1CBitBucket@@AEAA@XZ @ 0x18001B43C (--1CBitBucket@@AEAA@XZ.c)
 *     ??1CFSTransfer@@EEAA@XZ @ 0x180547BC0 (--1CFSTransfer@@EEAA@XZ.c)
 *     ??1CLocalRecycleBinPropDlg@@UEAA@XZ @ 0x18059A528 (--1CLocalRecycleBinPropDlg@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
