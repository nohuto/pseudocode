/*
 * XREFs of ??$_CreatePropertyBagBindCtx@H@@YAJPEAUIBindCtx@@PEBGHPEAPEAU0@@Z @ 0x1805240C4
 * Callers:
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800251CC (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180024748 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _CreatePropertyBagBindCtx<int>(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  HRESULT BindCtx; // ebx
  int v6; // esi
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    v6 = 0;
    if ( (int)GetObjectFromBindCtx(0LL, L"SHBindCtxPropertyBag", &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) < 0 )
    {
      BindCtx = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
      v6 = 1;
      if ( BindCtx < 0 )
        goto LABEL_8;
    }
    BindCtx = PSPropertyBag_WriteBOOL((IPropertyBag *)ppv, L"IncludeOptionalDelegates", 1);
    if ( BindCtx >= 0 && v6 )
      BindCtx = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, void *))(*a4)->lpVtbl->RegisterObjectParam)(
                  *a4,
                  L"SHBindCtxPropertyBag",
                  ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( BindCtx < 0 )
    {
LABEL_8:
      ((void (__fastcall *)(LPBC))(*a4)->lpVtbl->Release)(*a4);
      *a4 = 0LL;
    }
  }
  return (unsigned int)BindCtx;
}
