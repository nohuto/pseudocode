/*
 * XREFs of ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z
 * Callers:
 *     ?GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IUnknown_LoadFromStream(struct IStream *a1, struct IUnknown *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_00000109_0000_0000_c000_000000000046,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v5 + 40LL))(v5, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
