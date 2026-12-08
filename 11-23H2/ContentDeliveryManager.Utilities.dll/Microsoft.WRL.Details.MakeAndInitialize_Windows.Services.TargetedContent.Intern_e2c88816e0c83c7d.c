/*
 * XREFs of ??$MakeAndInitialize@VTargetedContentTriggerStateTransitionImpl@Internal@TargetedContent@Services@Windows@@V12345@AEAPEAUHSTRING__@@AEAW4TargetedContentTriggerState@2345@AEAW472345@@Details@WRL@Microsoft@@YAJPEAPEAVTargetedContentTriggerStateTransitionImpl@Internal@TargetedContent@Services@Windows@@AEAPEAUHSTRING__@@AEAW4TargetedContentTriggerState@4567@2@Z
 * Callers:
 *     _lambda_a031fdd1fd025cd2573b61ec83e0da08_::operator()
 * Callees:
 *     ??0TargetedContentTriggerStateTransitionImpl@Internal@TargetedContent@Services@Windows@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VTargetedContentTriggerStateTransitionImpl@Internal@TargetedContent@Services@Windows@@@WRL@Microsoft@@QEAAXPEAVTargetedContentTriggerStateTransitionImpl@Internal@TargetedContent@Services@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@TargetedContentTriggerStateTransitionImpl@Internal@TargetedContent@Services@Windows@@QEAAJPEAUHSTRING__@@W4TargetedContentTriggerState@2345@1@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl,Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl,HSTRING__ * &,enum Windows::Services::TargetedContent::Internal::TargetedContentTriggerState &,enum Windows::Services::TargetedContent::Internal::TargetedContentTriggerState &>(
        __int64 *a1,
        HSTRING *a2,
        int *a3,
        int *a4)
{
  Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl *v8; // rax
  int v9; // edi
  Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl *v10; // rax
  int v11; // r9d
  PVOID Reserved1; // rbx
  Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl *v14; // [rsp+20h] [rbp-18h] BYREF
  HSTRING_HEADER v15; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl *)operator new(
                                                                                                    0x58uLL,
                                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  v14 = v8;
  if ( v8 )
  {
    v10 = Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl::TargetedContentTriggerStateTransitionImpl(v8);
    v15.Reserved.Reserved1 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl>::Attach(
      (__int64 *)&v15,
      (__int64)v10);
    v14 = 0LL;
    v11 = *a4;
    Reserved1 = v15.Reserved.Reserved1;
    v9 = Windows::Services::TargetedContent::Internal::TargetedContentTriggerStateTransitionImpl::RuntimeClassInitialize(
           (__int64)v15.Reserved.Reserved1,
           *a2,
           *a3,
           v11);
    if ( v9 >= 0 )
    {
      if ( Reserved1 )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Reserved1 + 8LL))(Reserved1);
      }
      *a1 = (__int64)Reserved1;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
      v9 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>((__int64 *)&v14);
  return (unsigned int)v9;
}
