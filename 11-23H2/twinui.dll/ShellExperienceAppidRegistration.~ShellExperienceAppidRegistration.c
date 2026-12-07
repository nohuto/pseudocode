/*
 * XREFs of ??1ShellExperienceAppidRegistration@@QEAA@XZ
 * Callers:
 *     ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall ShellExperienceAppidRegistration::~ShellExperienceAppidRegistration(
        ShellExperienceAppidRegistration *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, *((_QWORD *)this + 3));
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 2);
  WindowsDeleteString(*(HSTRING *)this);
  *(_QWORD *)this = 0LL;
}
