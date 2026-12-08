/*
 * XREFs of ??$MakeAndInitialize@VTargetedContentTriggerImpl@Internal@TargetedContent@Services@Windows@@V12345@AEAW4TargetedContentKnownTrigger@2345@AEAPEAUHSTRING__@@AEAPEAU7@AEAPEAU7@AEAPEAU7@AEAPEAU7@@Details@WRL@Microsoft@@YAJPEAPEAVTargetedContentTriggerImpl@Internal@TargetedContent@Services@Windows@@AEAW4TargetedContentKnownTrigger@4567@AEAPEAUHSTRING__@@2222@Z
 * Callers:
 *     ?TargetedContentTrigger_CreateInstance@Internal@TargetedContent@Services@Windows@@YAJW4TargetedContentKnownTrigger@1234@PEAUHSTRING__@@1111PEAPEAUITargetedContentTriggerInternal@1234@@Z
 * Callees:
 *     ??0TargetedContentTriggerImpl@Internal@TargetedContent@Services@Windows@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VTargetedContentTriggerImpl@Internal@TargetedContent@Services@Windows@@@WRL@Microsoft@@QEAAXPEAVTargetedContentTriggerImpl@Internal@TargetedContent@Services@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@TargetedContentTriggerImpl@Internal@TargetedContent@Services@Windows@@QEAAJW4TargetedContentKnownTrigger@2345@PEAUHSTRING__@@1111@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Services::TargetedContent::Internal::TargetedContentTriggerImpl,Windows::Services::TargetedContent::Internal::TargetedContentTriggerImpl,enum Windows::Services::TargetedContent::Internal::TargetedContentKnownTrigger &,HSTRING__ * &,HSTRING__ * &,HSTRING__ * &,HSTRING__ * &,HSTRING__ * &>(
        __int64 *a1,
        int *a2,
        _QWORD *a3,
        __int64 *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  Windows::Services::TargetedContent::Internal::TargetedContentTriggerImpl *v11; // rax
  int v12; // edi
  Windows::Services::TargetedContent::Internal::TargetedContentTriggerImpl *v13; // rax
  __int64 v14; // r9
  PVOID Reserved1; // rbx
  Windows::Services::TargetedContent::Internal::TargetedContentTriggerImpl *v17; // [rsp+40h] [rbp-18h] BYREF
  HSTRING_HEADER v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = (Windows::Services::TargetedContent::Internal::TargetedContentTriggerImpl *)operator new(
                                                                                      0xD0uLL,
                                                                                      (const struct std::nothrow_t *)&std::nothrow);
  v17 = v11;
  if ( v11 )
  {
    v13 = Windows::Services::TargetedContent::Internal::TargetedContentTriggerImpl::TargetedContentTriggerImpl(v11);
    v18.Reserved.Reserved1 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::Internal::TargetedContentTriggerImpl>::Attach(
      (__int64 *)&v18,
      (__int64)v13);
    v17 = 0LL;
    v14 = *a4;
    Reserved1 = v18.Reserved.Reserved1;
    v12 = Windows::Services::TargetedContent::Internal::TargetedContentTriggerImpl::RuntimeClassInitialize(
            (__int64)v18.Reserved.Reserved1,
            *a2,
            *a3,
            v14,
            *a5,
            *a6,
            *a7);
    if ( v12 >= 0 )
    {
      if ( Reserved1 )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Reserved1 + 8LL))(Reserved1);
      }
      *a1 = (__int64)Reserved1;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
      v12 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>((__int64 *)&v17);
  return (unsigned int)v12;
}
