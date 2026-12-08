/*
 * XREFs of ??R_lambda_86ab1f063a544b29e6c36d20fc2bc0e1_@@QEBAJXZ
 * Callers:
 *     ??$Do@V_lambda_86ab1f063a544b29e6c36d20fc2bc0e1_@@V_lambda_c9416db73fe97bfa469cc9456febb32c_@@@?$InvalidationChecker@V?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@AEBV_lambda_86ab1f063a544b29e6c36d20fc2bc0e1_@@AEBV_lambda_c9416db73fe97bfa469cc9456febb32c_@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_86ab1f063a544b29e6c36d20fc2bc0e1_::operator()(_QWORD **a1)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, HSTRING_HEADER *); // rdi
  __int64 (__fastcall *v3)(_QWORD, GUID *, HSTRING_HEADER *); // rbx
  int v4; // ebx
  HSTRING_HEADER v6; // [rsp+30h] [rbp+8h] BYREF

  v6.Reserved.Reserved1 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, HSTRING_HEADER *))(*a1)[5];
  v3 = **v2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v6);
  v4 = v3(v2, &GUID_cb72d686_9516_520d_a274_fa4cd1762cb2, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)v6.Reserved.Reserved1 + 48LL))(
           v6.Reserved.Reserved1,
           *a1[1]);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v6);
  return (unsigned int)v4;
}
