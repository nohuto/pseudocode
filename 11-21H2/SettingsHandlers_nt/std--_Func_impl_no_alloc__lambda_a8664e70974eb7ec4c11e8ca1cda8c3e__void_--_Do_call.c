/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e__void_::_Do_call @ 0x1800F4190
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT std::_Func_impl_no_alloc__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e__void_::_Do_call()
{
  HRESULT result; // eax
  LPVOID v1; // rcx
  unsigned __int16 v2; // [rsp+48h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  ppv = 0LL;
  result = CoCreateInstance(
             &GUID_898f8bc2_c6e3_4cd7_b04a_72e5b490b4c6,
             0LL,
             1u,
             &GUID_06445657_fc23_11e3_a6ad_b4b52fe06611,
             &ppv);
  v2 = -1;
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD, unsigned __int16 *))(*(_QWORD *)ppv + 56LL))(
               ppv,
               &unk_1802B5DE8,
               0LL,
               &v2);
    if ( result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 96LL))(ppv, v2);
      if ( result >= 0 )
        result = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 64LL))(ppv, v2);
    }
  }
  v1 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    return (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
