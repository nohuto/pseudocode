/*
 * XREFs of ??$?0$0DE@@StringReference@Internal@Windows@@QEAA@AEAY0DE@$$CBG@Z @ 0x180051930
 * Callers:
 *     ?DoGenericAsyncWork@CAnimationSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800546F0 (-DoGenericAsyncWork@CAnimationSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?DoGenericAsyncWork@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x180054880 (-DoGenericAsyncWork@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180054A10 (-DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?set_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18018A290 (-set_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[52])
{
  if ( WindowsCreateStringReference(
         L"Windows.UI.ViewManagement.Core.UISettingsController",
         0x33u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
