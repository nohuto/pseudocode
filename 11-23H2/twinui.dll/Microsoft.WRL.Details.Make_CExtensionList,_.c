/*
 * XREFs of ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z
 * Callees:
 *     ??0CExtensionList@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@QEAAXPEAVCExtensionList@@@Z
 *     memset_0
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CExtensionList,>(__int64 *a1)
{
  CExtensionList *v2; // rax
  CExtensionList *v3; // rdi
  volatile int *v4; // rax

  *a1 = 0LL;
  v2 = (CExtensionList *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x80uLL);
    v4 = (volatile int *)CExtensionList::CExtensionList(v3);
    Microsoft::WRL::ComPtr<CExtensionList>::Attach(a1, v4);
  }
  return a1;
}
