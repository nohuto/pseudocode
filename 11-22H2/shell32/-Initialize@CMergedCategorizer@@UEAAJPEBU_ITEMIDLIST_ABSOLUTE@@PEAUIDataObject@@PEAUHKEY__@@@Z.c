/*
 * XREFs of ?Initialize@CMergedCategorizer@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180456150
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     ??$SafeRelease@VCMergedFolder@@@@YAXPEAPEAVCMergedFolder@@@Z @ 0x1801C267A (--$SafeRelease@VCMergedFolder@@@@YAXPEAPEAVCMergedFolder@@@Z.c)
 */

HRESULT __fastcall CMergedCategorizer::Initialize(
        CMergedCategorizer *this,
        const ITEMIDLIST *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  void **ppv; // rbx

  ppv = (void **)((char *)this + 16);
  SafeRelease<CMergedFolder>((__int64 *)this + 2);
  return SHBindToObject(0LL, a2, 0LL, &CLSID_MergedFolder, ppv);
}
