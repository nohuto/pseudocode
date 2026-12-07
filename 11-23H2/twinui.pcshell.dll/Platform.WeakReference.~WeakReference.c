/*
 * XREFs of ??1WeakReference@Platform@@QEAA@XZ
 * Callers:
 *     _GuidedSnapAssistViewController::[XamlBaseViewController]::RegisterForEvents_::_1_::dtor$17
 *     _XamlAltTabViewController::[XamlBaseViewController]::RegisterForEvents_::_1_::dtor$0
 *     _XamlBaseViewController::RegisterActivationChanged_::_1_::dtor$0
 *     _XamlSnapAssistViewHost::AnimateDismissView_::_1_::dtor$3
 * Callees:
 *     ?InternalRelease@WeakReference@Platform@@AEAAXXZ
 */

void __fastcall Platform::WeakReference::~WeakReference(Platform::WeakReference *this)
{
  Platform::WeakReference::InternalRelease(this);
}
