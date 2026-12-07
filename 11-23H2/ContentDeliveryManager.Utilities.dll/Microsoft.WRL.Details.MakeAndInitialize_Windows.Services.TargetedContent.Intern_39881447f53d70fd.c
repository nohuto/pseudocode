/*
 * XREFs of ??$MakeAndInitialize@VTargetedContentTriggerStateTransitionImpl@Internal@TargetedContent@Services@Windows@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VTargetedContentTriggerStateTransitionImpl@Internal@TargetedContent@Services@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0TargetedContentTriggerStateTransitionImpl@Internal@TargetedContent@Services@Windows@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VTargetedContentTriggerStateTransitionImpl@Internal@TargetedContent@Services@Windows@@@WRL@Microsoft@@QEAAXPEAVTargetedContentTriggerStateTransitionImpl@Internal@TargetedContent@Services@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl,IInspectable,>(
        _QWORD *a1)
{
  Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl *v2; // rax
  unsigned int v3; // ebx
  Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl *v4; // rax
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF
  Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl *v7; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl *)operator new(
                                                                                                    0x58uLL,
                                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl::TargetedContentTriggerStateTransitionImpl(v2);
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl>::Attach(
      (__int64 *)&v6,
      (__int64)v4);
    v7 = 0LL;
    v3 = (**v6)(v6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a1);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v6);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>((__int64 *)&v7);
  return v3;
}
