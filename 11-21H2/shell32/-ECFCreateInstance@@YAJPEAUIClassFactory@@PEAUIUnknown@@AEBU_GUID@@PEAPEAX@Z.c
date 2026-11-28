/*
 * XREFs of ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D42B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ECFCreateInstance(struct IClassFactory *a1, struct IUnknown *a2, const struct _GUID *a3, void **a4)
{
  __int64 v5; // rax

  *a4 = 0LL;
  if ( !a2 )
    return ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))a1[3].lpVtbl)(a2, a3, a4);
  v5 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v5 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( v5 || ((__int64)a1[1].lpVtbl & 2) == 0 )
    return 2147746064LL;
  else
    return ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))a1[3].lpVtbl)(a2, a3, a4);
}
