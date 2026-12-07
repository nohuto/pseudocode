/*
 * XREFs of ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall ECFCreateInstance(struct IClassFactory *a1, struct IUnknown *a2, struct _GUID *a3, void **a4)
{
  struct IClassFactory *v6; // r11

  *a4 = 0LL;
  v6 = a1;
  if ( !a2 || IsEqualGUID(a3, &IID_IUnknown) && ((__int64)v6[1].lpVtbl & 2) != 0 )
  {
    return ((__int64 (__fastcall *)(struct IUnknown *, struct _GUID *, void **))v6[3].lpVtbl)(a2, a3, a4);
  }
  else
  {
    return 2147746064LL;
  }
}
