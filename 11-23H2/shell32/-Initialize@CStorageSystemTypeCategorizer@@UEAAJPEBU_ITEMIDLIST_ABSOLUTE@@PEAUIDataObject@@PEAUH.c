/*
 * XREFs of ?Initialize@CStorageSystemTypeCategorizer@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1802D9C60
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z @ 0x1800E2738 (--$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z.c)
 */

HRESULT __fastcall CStorageSystemTypeCategorizer::Initialize(
        CStorageSystemTypeCategorizer *this,
        const ITEMIDLIST *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  void **ppv; // rbx

  ppv = (void **)((char *)this + 16);
  SafeRelease<IShellFolder2>((__int64 *)this + 2);
  return SHBindToObject(0LL, a2, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, ppv);
}
