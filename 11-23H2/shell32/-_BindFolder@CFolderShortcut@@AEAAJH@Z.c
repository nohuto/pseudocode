/*
 * XREFs of ?_BindFolder@CFolderShortcut@@AEAAJH@Z @ 0x1804C69C4
 * Callers:
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x1801CABC8 (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CleanUpBindCtx@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x1804C6BAC (-_CleanUpBindCtx@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x1804C6E50 (-_GetTargetIDList@CFolderShortcut@@AEAAJH@Z.c)
 *     ?_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x1804C7238 (-_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall CFolderShortcut::_BindFolder(struct IUnknown *this, int a2)
{
  HRESULT TargetIDList; // edi
  struct IUnknown *v4; // rsi
  struct IUnknownVtbl *lpVtbl; // rax
  IBindCtx *pbc; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+48h] [rbp-C0h] BYREF
  struct IUnknownVtbl *v10; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v11[1040]; // [rsp+60h] [rbp-A8h] BYREF
  int lpVtbl_high; // [rsp+470h] [rbp+368h]
  int v13; // [rsp+474h] [rbp+36Ch]

  TargetIDList = CFolderShortcut::_GetTargetIDList((CFolderShortcut *)this, a2);
  if ( TargetIDList >= 0 )
  {
    pbc = 0LL;
    TargetIDList = CFolderShortcut::_PreBindCtxHelper(this, &pbc);
    if ( TargetIDList >= 0 )
    {
      v4 = this + 20;
      TargetIDList = SHBindToObject(
                       0LL,
                       (LPCITEMIDLIST)this[18].lpVtbl,
                       pbc,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       (void **)&this[20].lpVtbl);
      if ( TargetIDList >= 0 )
      {
        if ( (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))v4->lpVtbl->QueryInterface)(
               v4->lpVtbl,
               &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
               &v8) >= 0 )
        {
          memset_0(v11, 0, sizeof(v11));
          lpVtbl = this[18].lpVtbl;
          v13 = -1;
          v10 = lpVtbl;
          lpVtbl_high = HIDWORD(this[26].lpVtbl);
          TargetIDList = (*(__int64 (__fastcall **)(__int64, IBindCtx *, struct IUnknownVtbl *, struct IUnknownVtbl **))(*(_QWORD *)v8 + 48LL))(
                           v8,
                           pbc,
                           this[17].lpVtbl,
                           &v10);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        if ( this[24].lpVtbl
          && (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))v4->lpVtbl->QueryInterface)(
               v4->lpVtbl,
               &GUID_add8ba80_002b_11d0_8f0f_00c04fd7d062,
               &v9) >= 0 )
        {
          TargetIDList = (*(__int64 (__fastcall **)(__int64, struct IUnknownVtbl *))(*(_QWORD *)v9 + 24LL))(
                           v9,
                           this[24].lpVtbl);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      CFolderShortcut::_CleanUpBindCtx(this, &pbc);
    }
  }
  return (unsigned int)TargetIDList;
}
