/*
 * XREFs of ??R_lambda_f9f74b4c7ad5a70f490001437ab125c6_@@QEBAJXZ
 * Callers:
 *     ??$Do@V_lambda_f9f74b4c7ad5a70f490001437ab125c6_@@V_lambda_3e4385e430fc501fb2d17bc4a09d4c3e_@@@?$InvalidationChecker@V?$Vector@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@U?$DefaultEqualityPredicate@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@2785@U?$DefaultVectorOptions@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@2785@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@U?$DefaultEqualityPredicate@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@2785@U?$DefaultVectorOptions@PEAVTargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@2785@@Internal@Collections@Foundation@Windows@@AEBV_lambda_f9f74b4c7ad5a70f490001437ab125c6_@@AEBV_lambda_3e4385e430fc501fb2d17bc4a09d4c3e_@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _lambda_f9f74b4c7ad5a70f490001437ab125c6_::operator()(_QWORD **a1)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, HSTRING_HEADER *); // rdi
  __int64 (__fastcall *v3)(_QWORD, GUID *, HSTRING_HEADER *); // rbx
  int v4; // ebx
  HSTRING_HEADER v6; // [rsp+30h] [rbp+8h] BYREF

  v6.Reserved.Reserved1 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, HSTRING_HEADER *))(*a1)[5];
  v3 = **v2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v6);
  v4 = v3(v2, &GUID_92652873_ecf5_51b5_bcb7_ff37be967dae, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)v6.Reserved.Reserved1 + 48LL))(
           v6.Reserved.Reserved1,
           *a1[1]);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v6);
  return (unsigned int)v4;
}
