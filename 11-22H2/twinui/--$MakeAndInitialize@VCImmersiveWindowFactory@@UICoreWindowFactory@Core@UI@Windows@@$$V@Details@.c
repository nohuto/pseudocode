/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICoreWindowFactory@Core@UI@Windows@@@Z @ 0x1801508A8
 * Callers:
 *     ?_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180152260 (-_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArg.c)
 *     ?Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180153450 (-Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Application.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAAXPEAVCImmersiveWindowFactory@@@Z @ 0x180151558 (-Attach@-$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAAXPEAVCImmersiveWindowFactory@@@Z.c)
 *     ??0CImmersiveWindowFactory@@QEAA@XZ @ 0x1803FF860 (--0CImmersiveWindowFactory@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory,>(
        _QWORD *a1)
{
  void *v2; // rax
  CImmersiveWindowFactory *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v2;
  if ( v2 )
  {
    v4 = CImmersiveWindowFactory::CImmersiveWindowFactory((CImmersiveWindowFactory *)v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CImmersiveWindowFactory>::Attach(&v7, v4);
    v5 = v7;
    v6 = (**v7)(v7, &GUID_cd292360_2763_4085_8a9f_74b224a29175, a1);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    return v6;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v7);
    return 2147942414LL;
  }
}
