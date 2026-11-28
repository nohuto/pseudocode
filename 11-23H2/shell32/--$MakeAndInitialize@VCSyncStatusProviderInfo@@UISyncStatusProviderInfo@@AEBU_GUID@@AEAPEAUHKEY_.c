/*
 * XREFs of ??$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Z @ 0x1806A0334
 * Callers:
 *     ?CSyncStatusProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@0PEAPEAX@Z @ 0x1806A0588 (-CSyncStatusProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@0PEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180161D38 (--1-$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VCLambdaCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18065219C (--1-$ComPtr@VCLambdaCommandHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CSyncStatusProviderInfo@@QEAA@XZ @ 0x1806A0418 (--0CSyncStatusProviderInfo@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x1806A0DEC (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSyncStatusProviderInfo,ISyncStatusProviderInfo,_GUID const &,HKEY__ * &,ISyncStatusProvider * &>(
        _QWORD *a1,
        const struct _GUID *a2,
        HKEY *a3,
        struct ISyncStatusProvider **a4)
{
  void *v8; // rax
  int v9; // ebx
  CSyncStatusProviderInfo *v10; // rax
  struct ISyncStatusProvider *v11; // r9
  HKEY v12; // r8
  CSyncStatusProviderInfo *v13; // rdi
  CSyncStatusProviderInfo *v15; // [rsp+20h] [rbp-28h] BYREF
  void *v16; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x698uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( v8 )
  {
    v10 = CSyncStatusProviderInfo::CSyncStatusProviderInfo((CSyncStatusProviderInfo *)v8);
    v11 = *a4;
    v12 = *a3;
    v16 = 0LL;
    v13 = v10;
    v15 = v10;
    v9 = CSyncStatusProviderInfo::RuntimeClassInitialize(v10, a2, v12, v11);
    if ( v9 >= 0 )
    {
      v9 = (**(__int64 (__fastcall ***)(CSyncStatusProviderInfo *, GUID *, _QWORD *))v13)(
             v13,
             &GUID_b03295b1_07b7_4627_8e80_57fc1931513f,
             a1);
      (*(void (__fastcall **)(CSyncStatusProviderInfo *))(*(_QWORD *)v13 + 16LL))(v13);
      return (unsigned int)v9;
    }
    Microsoft::WRL::ComPtr<CLambdaCommandHandler>::~ComPtr<CLambdaCommandHandler>(&v15);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>(&v16);
  return (unsigned int)v9;
}
