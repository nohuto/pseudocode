/*
 * XREFs of ?CCommonPlacesViewCB_Create@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E8D7C
 * Callers:
 *     ?CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E9230 (-CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CCommonPlacesViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1803E8808 (--0CCommonPlacesViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

__int64 __fastcall CCommonPlacesViewCB_Create(const struct _ITEMIDLIST_ABSOLUTE *a1, const struct _GUID *a2, void **a3)
{
  unsigned int v5; // edi
  CCommonPlacesViewCB *v6; // rax
  CCommonPlacesViewCB *v7; // rax
  CCommonPlacesViewCB *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommonPlacesViewCB *)operator new(0x58uLL);
  if ( v6 )
  {
    v7 = CCommonPlacesViewCB::CCommonPlacesViewCB(v6, a1);
    v8 = v7;
    if ( v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(CCommonPlacesViewCB *, GUID *, void **))v7)(
             v7,
             &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
             a3);
      (*(void (__fastcall **)(CCommonPlacesViewCB *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v5;
}
