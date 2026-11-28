/*
 * XREFs of ??$SafeRelease@VCMergedFolder@@@@YAXPEAPEAVCMergedFolder@@@Z @ 0x1801C2AEA
 * Callers:
 *     ??1CMergedFolder@@MEAA@XZ @ 0x1801C2B20 (--1CMergedFolder@@MEAA@XZ.c)
 *     ?Initialize@CMergedCategorizer@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180455930 (-Initialize@CMergedCategorizer@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?Release@CMergedCategorizer@@UEAAKXZ @ 0x180455F50 (-Release@CMergedCategorizer@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<CMergedFolder>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
