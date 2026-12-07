/*
 * XREFs of ??1InputDialMenuStateModel@@QEAA@XZ
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ
 *     ??1?$unique_ptr@VInputDialMenuStateModel@@U?$default_delete@VInputDialMenuStateModel@@@std@@@std@@QEAA@XZ
 *     ??1CInputDialExperienceManager@@UEAA@XZ
 * Callees:
 *     ??1AppCustomizedMenuMap@@QEAA@XZ
 *     ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall InputDialMenuStateModel::~InputDialMenuStateModel(InputDialMenuStateModel *this)
{
  std::_Ref_count_base *v2; // rcx

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 158);
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity((volatile signed __int32 **)this + 118);
  InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((volatile signed __int32 **)this + 77);
  std::wstring::_Tidy((const void **)this + 71, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 67, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 61, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 55, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 51, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 45, 1, 0LL);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 44);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  AppCustomizedMenuMap::~AppCustomizedMenuMap((InputDialMenuStateModel *)((char *)this + 8));
}
