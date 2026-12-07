/*
 * XREFs of ??$MakeAndInitialize@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactUIHelper,IInspectable,>(
        _QWORD *a1)
{
  Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *v2; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *v4; // rdi
  unsigned int v5; // ebx
  Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *)operator new(
                                                                           0x28uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::ContactUIHelper(v2);
    v5 = (**(__int64 (__fastcall ***)(Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a1);
    (*(void (__fastcall **)(Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *))(*(_QWORD *)v4 + 16LL))(v4);
    return v5;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v6);
    return 2147942414LL;
  }
}
