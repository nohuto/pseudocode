/*
 * XREFs of ?InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z @ 0x1804301D0
 * Callers:
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x180371768 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x1800127A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x180430228 (TileUtils--s_InitializeMRTResourceManager.c)
 */

__int64 __fastcall TileUtils::InitializeMRTResourceManager(
        TileUtils *this,
        struct IMrtResourceManager *a2,
        struct IPropertyStore *a3)
{
  unsigned int v4; // ebx
  struct IMrtResourceManager *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IMrtResourceManager *))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = TileUtils::s_InitializeMRTResourceManager(this, &v6, a3);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)&v6);
  return v4;
}
