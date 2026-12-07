/*
 * XREFs of ??$MakeAndInitialize@VApplicationContainerActivationComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VApplicationContainerActivationComponent@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0ApplicationContainerActivationComponent@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@ApplicationContainerActivationComponent@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ApplicationContainerActivationComponent,IUnknown,>(
        _QWORD *a1)
{
  ApplicationContainerActivationComponent *v2; // rax
  int v3; // edi
  ApplicationContainerActivationComponent *v4; // rbx

  *a1 = 0LL;
  v2 = (ApplicationContainerActivationComponent *)operator new(176LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = ApplicationContainerActivationComponent::ApplicationContainerActivationComponent(v2);
    v3 = ApplicationContainerActivationComponent::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      v3 = (**(__int64 (__fastcall ***)(ApplicationContainerActivationComponent *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    }
    if ( v4 )
    {
      (*(void (__fastcall **)(ApplicationContainerActivationComponent *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
