/*
 * XREFs of ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Z
 * Callers:
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??0CCacheEntry@SyncStatus@Shell@Windows@@QEAA@XZ
 *     ??1?$ComPtr@VCCacheEntry@SyncStatus@Shell@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCacheEntry@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Shell::SyncStatus::CCacheEntry,ISyncStatusCacheEntry,IShellItem * &,IPropertyStore * &>(
        __int64 *a1,
        struct IShellItem **a2,
        struct IPropertyStore **a3)
{
  void *v6; // rax
  int v7; // edi
  Windows::Shell::SyncStatus::CCacheEntry *v8; // rax
  struct IPropertyStore *v9; // r8
  struct IShellItem *v10; // rdx
  __int64 v11; // rbx
  volatile int *v12; // rdx
  _DWORD *v13; // rcx
  volatile int *v14; // rdx
  void *v16; // [rsp+40h] [rbp+8h] BYREF
  Windows::Shell::SyncStatus::CCacheEntry *v17; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>(&v16);
    return (unsigned int)v7;
  }
  v8 = Windows::Shell::SyncStatus::CCacheEntry::CCacheEntry((Windows::Shell::SyncStatus::CCacheEntry *)v6);
  v9 = *a3;
  v10 = *a2;
  v11 = (__int64)v8;
  v16 = 0LL;
  v17 = v8;
  v7 = Windows::Shell::SyncStatus::CCacheEntry::RuntimeClassInitialize(v8, v10, v9);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Shell::SyncStatus::CCacheEntry>::~ComPtr<Windows::Shell::SyncStatus::CCacheEntry>(
      (__int64 *)&v17,
      v12);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_723f4e77_e7a9_42c8_a5a7_32945e83c2bf, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v11;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v7 = 0;
  }
  else if ( InlineIsEqualGUID(v13, v13) )
  {
    *a1 = v11;
    v7 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  }
  else
  {
    v7 = -2147467262;
  }
  if ( v11 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>::Release(
      v11,
      v14);
  }
  return (unsigned int)v7;
}
