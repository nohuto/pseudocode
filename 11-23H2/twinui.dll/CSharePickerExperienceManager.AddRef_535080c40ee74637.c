/*
 * XREFs of ?AddRef@CSharePickerExperienceManager@@UEAAKXZ
 * Callers:
 *     ?AddRef@CSharePickerExperienceManager@@W7EAAKXZ
 *     ?AddRef@CSharePickerExperienceManager@@WBA@EAAKXZ
 *     ?AddRef@CSharePickerExperienceManager@@WBI@EAAKXZ
 *     ?AddRef@CSharePickerExperienceManager@@WCA@EAAKXZ
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostedApplicationEventSink@@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@UIObjectProvider@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CSharePickerExperienceManager::AddRef(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::AddRef(this);
}
