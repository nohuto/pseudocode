/*
 * XREFs of ?Create@?$BaseElementProxy@VBannerAccProxy@@VElementProxy@DirectUI@@@@SAPEAVBannerAccProxy@@PEAVElement@DirectUI@@@Z @ 0x180166810
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x18003B4C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall BaseElementProxy<BannerAccProxy,DirectUI::ElementProxy>::Create(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  v2 = wil::details::heap_allocator::allocate(0x10uLL);
  v3 = v2;
  if ( v2 )
  {
    *v2 = &BannerAccProxy::`vftable';
    ((void (__fastcall *)(_QWORD *, __int64))*(&BannerAccProxy::`vftable' + 1))(v2, a1);
  }
  return v3;
}
