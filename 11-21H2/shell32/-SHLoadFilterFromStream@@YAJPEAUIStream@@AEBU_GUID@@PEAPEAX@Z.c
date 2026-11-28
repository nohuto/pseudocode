/*
 * XREFs of ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F5130
 * Callers:
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x180062900 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x1801F46E0 (-Load@CFilterCondition@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z @ 0x180104B8C (-IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F7140 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 */

__int64 __fastcall SHLoadFilterFromStream(struct IStream *a1, const struct _GUID *a2, void **a3)
{
  int v6; // ebx
  struct IUnknown *v8; // [rsp+40h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = CFilterCondition::s_CreateInstance(
         0LL,
         0LL,
         &PKEY_Null,
         0LL,
         0LL,
         &GUID_00000000_0000_0000_c000_000000000046,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = IUnknown_LoadFromStream(a1, v8);
    if ( v6 >= 0 )
      v6 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v8->lpVtbl->QueryInterface)(
             v8,
             a2,
             a3);
    ((void (__fastcall *)(struct IUnknown *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v6;
}
