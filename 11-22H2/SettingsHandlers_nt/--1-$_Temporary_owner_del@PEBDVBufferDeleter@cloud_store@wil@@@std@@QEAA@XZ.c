/*
 * XREFs of ??1?$_Temporary_owner_del@PEBDVBufferDeleter@cloud_store@wil@@@std@@QEAA@XZ @ 0x18005F424
 * Callers:
 *     ??$_Setpd@PEBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXQEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x18005BAF8 (--$_Setpd@PEBDVBufferDeleter@cloud_store@wil@@@-$shared_ptr@$$CBD@std@@AEAAXQEBDVBufferDeleter@c.c)
 *     _std::shared_ptr_char_const__::_Setpd_char_const___wil::cloud_store::BufferDeleter__::_1_::dtor$1 @ 0x180261316 (_std--shared_ptr_char_const__--_Setpd_char_const___wil--cloud_store--BufferDeleter__ea_180261316.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::_Temporary_owner_del<char const *,wil::cloud_store::BufferDeleter>::~_Temporary_owner_del<char const *,wil::cloud_store::BufferDeleter>(
        __int64 a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx

  if ( *(_BYTE *)(a1 + 16) )
  {
    result = *(__int64 **)(a1 + 8);
    v2 = *result;
    *result = 0LL;
    if ( v2 )
      return (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
