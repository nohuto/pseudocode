/*
 * XREFs of ??$get_range_nothrow@PEAVTargetedContentItem@TargetedContent@Services@Windows@@@wil@@YA?AV?$vector_range_nothrow@U?$IVectorView@PEAVTargetedContentItem@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@0@PEAU?$IVectorView@PEAVTargetedContentItem@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x180559B84
 * Callers:
 *     _lambda_c5362b082e36ec33ad1e438390799ba3_::operator() @ 0x180122C20 (_lambda_c5362b082e36ec33ad1e438390799ba3_--operator().c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::get_range_nothrow<Windows::Services::TargetedContent::TargetedContentItem *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  *(_QWORD *)a1 = a2;
  if ( !a3 )
    a3 = a1 + 24;
  *(_QWORD *)(a1 + 16) = a3;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  **(_DWORD **)(a1 + 16) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 56LL))(a2, a1 + 8);
  return a1;
}
