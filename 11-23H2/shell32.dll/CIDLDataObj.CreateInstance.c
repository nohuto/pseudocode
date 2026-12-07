/*
 * XREFs of ?CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     SHCreateDataObject
 * Callees:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIDLDataObj::CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE **a3,
        struct IDataObject *a4,
        const struct _GUID *a5,
        void **a6)
{
  struct IDataObject *v10; // rax
  struct IDataObject *v11; // rbx
  unsigned int v12; // edi

  *a6 = 0LL;
  v10 = (struct IDataObject *)operator new(0x828uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v11 = CIDLDataObj::CIDLDataObj(v10, a1, a2, a3, a4);
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = ((__int64 (__fastcall *)(struct IDataObject *, const struct _GUID *, void **))v11->lpVtbl->QueryInterface)(
            v11,
            a5,
            a6);
    ((void (__fastcall *)(struct IDataObject *))v11->lpVtbl->Release)(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v12;
}
