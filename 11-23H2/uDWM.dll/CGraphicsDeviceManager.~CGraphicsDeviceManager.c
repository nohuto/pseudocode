/*
 * XREFs of ??1CGraphicsDeviceManager@@MEAA@XZ
 * Callers:
 *     ??_GCGraphicsDeviceManager@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UICompositionEffectFactory@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UICompositor@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?ReleaseGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

void __fastcall CGraphicsDeviceManager::~CGraphicsDeviceManager(CGraphicsDeviceManager *this)
{
  void *v2; // rdx
  wil::details *v3; // rcx

  *(_QWORD *)this = &CGraphicsDeviceManager::`vftable';
  CGraphicsDeviceManager::ReleaseGraphicsDevice(this);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    (wil::details **)this + 7,
    0LL);
  v3 = (wil::details *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    wil::details::CloseHandle(v3, v2);
  }
  wil::com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>((__int64 *)this + 6);
  wil::com_ptr_t<Windows::UI::Composition::ICompositionEffectFactory,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionEffectFactory,wil::err_returncode_policy>((__int64 *)this + 5);
  wil::com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>((__int64 *)this + 4);
  wil::com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>((__int64 *)this + 3);
  wil::com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>((__int64 *)this + 2);
  *(_QWORD *)this = &CGlassColorizationResources::`vftable';
}
