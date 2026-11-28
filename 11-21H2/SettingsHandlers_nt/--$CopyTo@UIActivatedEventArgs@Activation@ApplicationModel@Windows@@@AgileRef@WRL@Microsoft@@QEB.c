/*
 * XREFs of ??$CopyTo@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@AgileRef@WRL@Microsoft@@QEBAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@@Z @ 0x1801815A8
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18021FEAC (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AgileRef::CopyTo<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  *a2 = 0LL;
  v3 = *a1;
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD *))(*(_QWORD *)v3 + 24LL))(
             v3,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             a2);
  return result;
}
