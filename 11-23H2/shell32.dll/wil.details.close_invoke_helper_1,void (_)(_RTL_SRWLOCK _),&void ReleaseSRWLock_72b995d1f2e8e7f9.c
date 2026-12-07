/*
 * XREFs of ?close@?$close_invoke_helper@$00P6AXPEAU_RTL_SRWLOCK@@@Z$1?ReleaseSRWLockShared@@YAX0@ZPEAU1@@details@wil@@SAXPEAU_RTL_SRWLOCK@@@Z
 * Callers:
 *     ?get_ActivationManagerActivityId@CActivatedEventArgsBase@@UEAAJPEAU_GUID@@@Z
 *     ?get_ActivationManagerId@CActivatedEventArgsBase@@UEAAJPEA_K@Z
 *     ?get_ActivationValueSetReference@CActivatedEventArgsBase@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?get_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z
 *     ?get_CurrentlyShownApplicationViewId@CActivatedEventArgsWithViewIdBase@@UEAAJPEAH@Z
 *     ?get_IsForegroundActivation@CActivatedEventArgsBase@@UEAAJPEAE@Z
 *     ?get_IsHolographic@CActivatedEventArgsBase@@UEAAJPEAE@Z
 *     ?get_Properties@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@Z
 *     ?get_SplashScreen@CActivatedEventArgsBase@@UEAAJPEAPEAUISplashScreen@Activation@ApplicationModel@Windows@@@Z
 *     ?get_User@CActivatedEventArgsBase@@UEAAJPEAPEAUIUser@System@Windows@@@Z
 *     ?get_UserContext@CActivatedEventArgsBase@@UEAAJPEA_K@Z
 *     ?get_ViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     <none>
 */

void __fastcall wil::details::close_invoke_helper<1,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),_RTL_SRWLOCK *>::close(
        RTL_SRWLOCK *a1)
{
  ReleaseSRWLockShared(a1);
}
