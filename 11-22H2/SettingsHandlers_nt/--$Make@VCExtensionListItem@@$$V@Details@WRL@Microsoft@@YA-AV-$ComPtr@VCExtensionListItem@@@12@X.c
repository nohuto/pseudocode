/*
 * XREFs of ??$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListItem@@@12@XZ @ 0x18021586C
 * Callers:
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180217D54 (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 * Callees:
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCExtensionStateManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180214434 (--1-$MakeAllocator@VCExtensionStateManager@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CExtensionListItem@@QEAA@XZ @ 0x18021671C (--0CExtensionListItem@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

CExtensionListItem **__fastcall Microsoft::WRL::Details::Make<CExtensionListItem,>(CExtensionListItem **a1)
{
  void *v2; // rax
  CExtensionListItem *v3; // rdi
  CExtensionListItem *v4; // rdi
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x250uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v3 = (CExtensionListItem *)v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x250uLL);
    v4 = CExtensionListItem::CExtensionListItem(v3);
    if ( *a1 )
      (*(void (__fastcall **)(CExtensionListItem *))(*(_QWORD *)*a1 + 16LL))(*a1);
    v6 = 0LL;
    *a1 = v4;
  }
  Microsoft::WRL::Details::MakeAllocator<CExtensionStateManager>::~MakeAllocator<CExtensionStateManager>(&v6);
  return a1;
}
