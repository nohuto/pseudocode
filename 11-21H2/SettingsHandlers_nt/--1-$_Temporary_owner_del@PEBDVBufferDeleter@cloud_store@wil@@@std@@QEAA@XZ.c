/*
 * XREFs of ??1?$_Temporary_owner_del@PEBDVBufferDeleter@cloud_store@wil@@@std@@QEAA@XZ @ 0x18005C050
 * Callers:
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$11 @ 0x18023B0D4 (_wil--cloud_store--buffer_to_blob_--_1_--dtor$11.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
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
