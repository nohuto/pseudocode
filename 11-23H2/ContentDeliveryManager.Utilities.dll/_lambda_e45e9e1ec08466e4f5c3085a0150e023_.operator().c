/*
 * XREFs of ??R_lambda_e45e9e1ec08466e4f5c3085a0150e023_@@QEBAJXZ
 * Callers:
 *     ??$Do@V_lambda_e45e9e1ec08466e4f5c3085a0150e023_@@V_lambda_e2353d45ae907a53937cddb6bb666ec0_@@@?$InvalidationChecker@V?$Vector@PEAVAppInstallInfoRecord@ContentManagement@@U?$DefaultEqualityPredicate@PEAVAppInstallInfoRecord@ContentManagement@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAVAppInstallInfoRecord@ContentManagement@@@4567@U?$VectorOptions@PEAVAppInstallInfoRecord@ContentManagement@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAVAppInstallInfoRecord@ContentManagement@@U?$DefaultEqualityPredicate@PEAVAppInstallInfoRecord@ContentManagement@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAVAppInstallInfoRecord@ContentManagement@@@4567@U?$VectorOptions@PEAVAppInstallInfoRecord@ContentManagement@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEBV_lambda_e45e9e1ec08466e4f5c3085a0150e023_@@AEBV_lambda_e2353d45ae907a53937cddb6bb666ec0_@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _lambda_e45e9e1ec08466e4f5c3085a0150e023_::operator()(_QWORD **a1)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, HSTRING_HEADER *); // rdi
  __int64 (__fastcall *v3)(_QWORD, GUID *, HSTRING_HEADER *); // rbx
  int v4; // ebx
  HSTRING_HEADER v6; // [rsp+30h] [rbp+8h] BYREF

  v6.Reserved.Reserved1 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, HSTRING_HEADER *))(*a1)[9];
  v3 = **v2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v6);
  v4 = v3(v2, &GUID_3125e57c_be43_5e92_b20e_9f496eb9a270, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)v6.Reserved.Reserved1 + 48LL))(
           v6.Reserved.Reserved1,
           *a1[1]);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v6);
  return (unsigned int)v4;
}
