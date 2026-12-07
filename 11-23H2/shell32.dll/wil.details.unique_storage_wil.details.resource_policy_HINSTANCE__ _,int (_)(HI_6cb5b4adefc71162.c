/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_GetSignatureInfo@@YAJPEBGPEAXW4SIGNATURE_INFO_FLAGS@@PEAUSIGNATURE_INFO@@PEAPEAX4@Z
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z
 *     GetSettingsEnvironmentInstance
 *     MessageBoxHelper::ShellMessageBoxTextScaled__
 *     MessageBoxHelper::ShellMessageBoxTextScaled___0
 *     MessageBoxHelper::ShellMessageBoxTextScaled___1
 *     MessageBoxHelper::ShellMessageBoxTextScaled___2
 *     MessageBoxHelper::ShellMessageBoxTextScaled___3
 *     MessageBoxHelper::ShellMessageBoxTextScaled___4
 *     MessageBoxHelper::ShellMessageBoxTextScaled___5
 *     MessageBoxHelper::ShellMessageBoxTextScaled___6
 *     MessageBoxHelper::ShellMessageBoxTextScaled___7
 *     MessageBoxHelper::ShellMessageBoxTextScaled___8
 *     MessageBoxHelper::ShellMessageBoxTextScaled___9
 *     MessageBoxHelper::ShellMessageBoxTextScaled_int_
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____0
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____1
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____2
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____3
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short___
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____0
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____1
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short_const___
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const___
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____0
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____1
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____2
 *     MessageBoxHelper::ShellMessageBoxTextScaled_void___
 *     MessageBoxHelper::TaskDialogIndirectScaled
 *     MessageBoxHelper::TaskDialogIndirectScaled_0
 *     MessageBoxHelper::TaskDialogIndirectScaled_1
 *     MessageBoxHelper::TaskDialogIndirectScaled_2
 *     MessageBoxHelper::TryTaskDialogIndirectScaled
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(
        HMODULE *a1)
{
  HMODULE v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
  {
    return FreeLibrary(v1);
  }
  return result;
}
