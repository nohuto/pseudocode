/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePickerInternal@@UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@@23@VCPickerController@@@WRL@Microsoft@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePickerInternal@@UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@@23@VCPickerController@@@WRL@Microsoft@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1CPickerController@@MEAA@XZ
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  *(_DWORD *)(a1 + 1012) = -1073741823;
  CPickerController::~CPickerController((CPickerController *)(a1 + 48));
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
