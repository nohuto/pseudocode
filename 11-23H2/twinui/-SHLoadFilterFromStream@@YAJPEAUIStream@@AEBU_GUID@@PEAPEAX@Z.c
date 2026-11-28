/*
 * XREFs of ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180323338
 * Callers:
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x180322130 (-Load@CFilterCondition@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z @ 0x180321658 (-IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x180327160 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 */

__int64 __fastcall SHLoadFilterFromStream(struct IStream *a1, struct IUnknown *a2, void **a3)
{
  int v5; // ebx
  struct IUnknown *v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = 0LL;
  v5 = CFilterCondition::s_CreateInstance(0LL, 0LL, a3, 0LL, 0LL, &GUID_00000000_0000_0000_c000_000000000046, &v7);
  if ( v5 >= 0 )
  {
    v5 = IUnknown_LoadFromStream(a1, v7);
    if ( v5 >= 0 )
      v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))v7->QueryInterface)(
             v7,
             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             a3);
    ((void (__fastcall *)(struct IUnknown *))v7->Release)(v7);
  }
  return (unsigned int)v5;
}
