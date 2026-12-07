/*
 * XREFs of ?InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z
 * Callers:
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     TileUtils::s_InitializeMRTResourceManager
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
  {
    (*(void (__fastcall **)(struct IMrtResourceManager *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  v4 = TileUtils::s_InitializeMRTResourceManager((__int64)this, &v6);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)&v6);
  return v4;
}
