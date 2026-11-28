/*
 * XREFs of ??1BufferDeleter@cloud_store@wil@@QEAA@XZ @ 0x18005C504
 * Callers:
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$7 @ 0x18023B0B0 (_wil--cloud_store--buffer_to_blob_--_1_--dtor$7.c)
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$10 @ 0x18023B0C2 (_wil--cloud_store--buffer_to_blob_--_1_--dtor$10.c)
 *     _ClearHighContrastNormalModeInternal_::_1_::dtor$0 @ 0x180249E50 (_ClearHighContrastNormalModeInternal_--_1_--dtor$0.c)
 *     __anonymous_namespace_::GetHighContrastNumber_::_1_::dtor$0 @ 0x180249E74 (__anonymous_namespace_--GetHighContrastNumber_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall wil::cloud_store::BufferDeleter::~BufferDeleter(wil::cloud_store::BufferDeleter *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
