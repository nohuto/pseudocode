/*
 * XREFs of _lambda_930a4918e12f765b95e202c8ef2d36d2_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z
 */

__int64 __fastcall lambda_930a4918e12f765b95e202c8ef2d36d2_::_lambda_invoker_cdecl_(__int64 lpThreadParameter)
{
  wil::details::runtime_init_wrapper *v2; // rcx

  if ( (int)RoInitialize(1LL) >= 0 )
  {
    do
    {
      Sleep(0x3E8u);
      _InterlockedExchange((volatile __int32 *)(lpThreadParameter + 340), 1);
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems(
        lpThreadParameter,
        *(_DWORD *)(lpThreadParameter + 272),
        *(_DWORD *)(lpThreadParameter + 276));
    }
    while ( _InterlockedCompareExchange((volatile signed __int32 *)(lpThreadParameter + 340), 0, 1) != 1 );
    RoUninitialize(v2);
  }
  return 0LL;
}
