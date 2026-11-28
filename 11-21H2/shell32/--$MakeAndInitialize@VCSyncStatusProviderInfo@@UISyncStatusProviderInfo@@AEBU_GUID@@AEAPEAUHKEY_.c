/*
 * XREFs of ??$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Z @ 0x180028DE0
 * Callers:
 *     ?CSyncStatusProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@0PEAPEAX@Z @ 0x180028D4C (-CSyncStatusProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@0PEA.c)
 * Callees:
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x180028F40 (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 *     ??0CSyncStatusProviderInfo@@QEAA@XZ @ 0x180029620 (--0CSyncStatusProviderInfo@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSyncStatusProviderInfo,ISyncStatusProviderInfo,_GUID const &,HKEY__ * &,ISyncStatusProvider * &>(
        _QWORD *a1,
        const struct _GUID *a2,
        HKEY *a3,
        struct ISyncStatusProvider **a4)
{
  CSyncStatusProviderInfo *v8; // rax
  CSyncStatusProviderInfo *v9; // rbx
  int v10; // edi

  *a1 = 0LL;
  v8 = (CSyncStatusProviderInfo *)operator new(0x698uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = CSyncStatusProviderInfo::CSyncStatusProviderInfo(v8);
    v10 = CSyncStatusProviderInfo::RuntimeClassInitialize(v9, a2, *a3, *a4);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(CSyncStatusProviderInfo *, GUID *, _QWORD *))v9)(
              v9,
              &GUID_b03295b1_07b7_4627_8e80_57fc1931513f,
              a1);
    if ( v9 )
      (*(void (__fastcall **)(CSyncStatusProviderInfo *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
