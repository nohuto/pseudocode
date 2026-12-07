/*
 * XREFs of ??1ImmersiveShellComponentsConfiguration@@UEAA@XZ
 * Callers:
 *     ??_GImmersiveShellComponentsConfiguration@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$root_implements@VSnapLayoutProvider@@UIInspectable@@@impl@winrt@@MEAA@XZ
 *     ??1ComponentCreator@@QEAA@XZ
 *     ?_Tidy@?$vector@UClassIdAndInfo@ImmersiveShellComponentsConfiguration@@V?$allocator@UClassIdAndInfo@ImmersiveShellComponentsConfiguration@@@std@@@std@@AEAAXXZ
 */

void __fastcall ImmersiveShellComponentsConfiguration::~ImmersiveShellComponentsConfiguration(
        ImmersiveShellComponentsConfiguration *this)
{
  ComponentCreator::~ComponentCreator((ImmersiveShellComponentsConfiguration *)((char *)this + 96));
  std::vector<ImmersiveShellComponentsConfiguration::ClassIdAndInfo>::_Tidy((__int64)this + 72);
  std::vector<ImmersiveShellComponentsConfiguration::ClassIdAndInfo>::_Tidy((__int64)this + 48);
  std::vector<ImmersiveShellComponentsConfiguration::ClassIdAndInfo>::_Tidy((__int64)this + 24);
  winrt::impl::root_implements<SnapLayoutProvider,IInspectable>::~root_implements<SnapLayoutProvider,IInspectable>((__int64)this + 8);
}
