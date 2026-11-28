/*
 * XREFs of ?Purge@CRecycleBinCleaner@@UEAAJ_KPEAUIEmptyVolumeCacheCallBack@@@Z @ 0x1803CDD20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHEmptyRecycleBinW @ 0x180315750 (SHEmptyRecycleBinW.c)
 *     SHQueryRecycleBinW @ 0x180325640 (SHQueryRecycleBinW.c)
 */

__int64 __fastcall CRecycleBinCleaner::Purge(const WCHAR *this, __int64 a2, struct IEmptyVolumeCacheCallBack *a3)
{
  const WCHAR *v3; // rdi
  struct _SHQUERYRBINFO pSHQueryRBInfo; // [rsp+30h] [rbp-28h] BYREF

  v3 = this + 6;
  memset(&pSHQueryRBInfo, 0, sizeof(pSHQueryRBInfo));
  if ( a3 )
  {
    pSHQueryRBInfo.cbSize = 24;
    SHQueryRecycleBinW(this + 6, &pSHQueryRBInfo);
  }
  SHEmptyRecycleBinW(0LL, v3, 7u);
  if ( a3 )
    ((void (__fastcall *)(struct IEmptyVolumeCacheCallBack *, __int64, __int64, __int64, _QWORD))a3->lpVtbl->PurgeProgress)(
      a3,
      pSHQueryRBInfo.i64Size,
      pSHQueryRBInfo.i64Size,
      1LL,
      0LL);
  return 0LL;
}
