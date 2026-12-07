/*
 * XREFs of ??$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListItem@@@12@XZ
 * Callers:
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CExtensionListItem@@QEAA@XZ
 *     ??1?$MakeAllocator@VCExtensionStateManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

CExtensionListItem **__fastcall Microsoft::WRL::Details::Make<CExtensionListItem,>(CExtensionListItem **a1)
{
  void *v2; // rax
  CExtensionListItem *v3; // rdi
  CExtensionListItem *v4; // rdi
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(592LL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v3 = (CExtensionListItem *)v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x250uLL);
    v4 = CExtensionListItem::CExtensionListItem(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(CExtensionListItem *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    v6 = 0LL;
    *a1 = v4;
  }
  Microsoft::WRL::Details::MakeAllocator<CExtensionStateManager>::~MakeAllocator<CExtensionStateManager>(&v6);
  return a1;
}
