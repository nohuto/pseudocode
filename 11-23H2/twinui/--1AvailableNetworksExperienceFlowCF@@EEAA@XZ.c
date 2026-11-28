/*
 * XREFs of ??1AvailableNetworksExperienceFlowCF@@EEAA@XZ @ 0x18035D494
 * Callers:
 *     ??_GAvailableNetworksExperienceFlowCF@@EEAAPEAXI@Z @ 0x18035D4E0 (--_GAvailableNetworksExperienceFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x18006F728 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall AvailableNetworksExperienceFlowCF::~AvailableNetworksExperienceFlowCF(
        AvailableNetworksExperienceFlowCF *this)
{
  __int64 *v2; // rax

  *(_QWORD *)this = &AvailableNetworksExperienceFlowCF::`vftable';
  v2 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  (*(void (__fastcall **)(__int64 *))(*v2 + 16))(v2);
  *((_DWORD *)this + 3) = -1073741823;
}
