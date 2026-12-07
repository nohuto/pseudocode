/*
 * XREFs of ??$MakeAndInitialize@VShellHookRegistration@details@AppViewEventHelpers@@V123@AEAPEAUIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@YAJPEAPEAVShellHookRegistration@details@AppViewEventHelpers@@AEAPEAUIImmersiveShellHookNotification@@@Z
 * Callers:
 *     ??$MakeAndInitializeOrThrow@VShellHookRegistration@details@AppViewEventHelpers@@AEAPEAUIImmersiveShellHookNotification@@@wil@@YA?AV?$ComPtr@VShellHookRegistration@details@AppViewEventHelpers@@@WRL@Microsoft@@AEAPEAUIImmersiveShellHookNotification@@@Z
 * Callees:
 *     ??0ShellHookRegistration@details@AppViewEventHelpers@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@?$EventRegistration@UIImmersiveShellHookService@@UIImmersiveShellHookNotification@@@details@AppViewEventHelpers@@QEAAJPEAUIImmersiveShellHookNotification@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AppViewEventHelpers::details::ShellHookRegistration,AppViewEventHelpers::details::ShellHookRegistration,IImmersiveShellHookNotification * &>(
        AppViewEventHelpers::details::ShellHookRegistration **a1,
        __int64 (__fastcall ****a2)(_QWORD, GUID *, __int64 *))
{
  AppViewEventHelpers::details::ShellHookRegistration *v4; // rax
  int v5; // edi
  AppViewEventHelpers::details::ShellHookRegistration *v6; // rbx
  AppViewEventHelpers::details::ShellHookRegistration *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (AppViewEventHelpers::details::ShellHookRegistration *)operator new(
                                                                72LL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = AppViewEventHelpers::details::ShellHookRegistration::ShellHookRegistration(v4);
    v8 = v6;
    v5 = AppViewEventHelpers::details::EventRegistration<IImmersiveShellHookService,IImmersiveShellHookNotification>::RuntimeClassInitialize(
           (__int64)v6,
           *a2);
    if ( v5 >= 0 )
    {
      if ( v6 )
      {
        (*(void (__fastcall **)(AppViewEventHelpers::details::ShellHookRegistration *))(*(_QWORD *)v6 + 8LL))(v6);
      }
      *a1 = v6;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
