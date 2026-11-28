/*
 * XREFs of _lambda_930a4918e12f765b95e202c8ef2d36d2_::_lambda_invoker_cdecl_ @ 0x180284D00
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x180285EE0 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 */

__int64 __fastcall lambda_930a4918e12f765b95e202c8ef2d36d2_::_lambda_invoker_cdecl_(volatile __int32 *a1)
{
  wil::details::runtime_init_wrapper *v2; // rcx

  if ( (int)RoInitialize(1LL) >= 0 )
  {
    do
    {
      Sleep(0x3E8u);
      _InterlockedExchange(a1 + 85, 1);
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems(
        a1,
        *((unsigned int *)a1 + 68),
        *((unsigned int *)a1 + 69));
    }
    while ( _InterlockedCompareExchange(a1 + 85, 0, 1) != 1 );
    RoUninitialize(v2);
  }
  return 0LL;
}
