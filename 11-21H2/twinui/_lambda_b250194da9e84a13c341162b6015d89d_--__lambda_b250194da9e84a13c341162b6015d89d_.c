/*
 * XREFs of _lambda_b250194da9e84a13c341162b6015d89d_::__lambda_b250194da9e84a13c341162b6015d89d_ @ 0x1801E6A0C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&_::_scalar_deleting_destructor_ @ 0x1801E6DE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b250194da9e84a13c341162b6015d8_ea_1801E6DE0.c)
 *     ?ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0@Z @ 0x1801E70A0 (-ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_b250194da9e84a13c341162b6015d89d_::__lambda_b250194da9e84a13c341162b6015d89d_(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx

  v2 = a1[2];
  if ( v2 )
  {
    a1[2] = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v4 = a1[1];
  if ( v4 )
  {
    a1[1] = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
