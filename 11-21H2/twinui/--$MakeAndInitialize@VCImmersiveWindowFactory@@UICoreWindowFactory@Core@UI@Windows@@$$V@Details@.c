/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICoreWindowFactory@Core@UI@Windows@@@Z @ 0x1801225D8
 * Callers:
 *     ?_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180123F20 (-_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArg.c)
 *     ?Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180124FB0 (-Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Application.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAAXPEAVCImmersiveWindowFactory@@@Z @ 0x18012329C (-Attach@-$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAAXPEAVCImmersiveWindowFactory@@@Z.c)
 *     ??0CImmersiveWindowFactory@@QEAA@XZ @ 0x1803FCCB4 (--0CImmersiveWindowFactory@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory,>(
        _QWORD *a1)
{
  CImmersiveWindowFactory *v2; // rax
  unsigned int v3; // edi
  CImmersiveWindowFactory *v4; // rax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, _QWORD *); // rbx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CImmersiveWindowFactory *)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CImmersiveWindowFactory::CImmersiveWindowFactory(v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CImmersiveWindowFactory>::Attach(&v7, v4);
    v5 = v7;
    v3 = (**v7)(v7, &GUID_cd292360_2763_4085_8a9f_74b224a29175, a1);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v5)[2])(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
