/*
 * XREFs of ?subscribe_to_services@TouchGestureComponent@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TouchEdgeGestureManager@@QEAAXPEAUIServiceProvider@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

void __fastcall TouchGestureComponent::subscribe_to_services(
        TouchGestureComponent *this,
        IUnknown *a2,
        __int64 a3,
        int *a4)
{
  __int64 v4; // rbx

  v4 = *((_QWORD *)this + 12);
  if ( *(IUnknown **)(v4 + 24) != a2 )
  {
    if ( *(_QWORD *)(v4 + 24) )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)(v4 + 24));
    }
    *(_QWORD *)(v4 + 24) = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v4 + 24));
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  TouchEdgeGestureManager::Initialize(*((TouchEdgeGestureManager **)this + 13), a2);
}
