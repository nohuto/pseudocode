/*
 * XREFs of ?SHRemoveSkipBindCtx@@YAXPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x1801CA998
 * Callers:
 *     ?_CleanUpBindCtx@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x1804C6BAC (-_CleanUpBindCtx@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800284F8 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DoObjectsHaveSameCLSID@@YAHPEAUIUnknown@@0@Z @ 0x1801CA79E (-DoObjectsHaveSameCLSID@@YAHPEAUIUnknown@@0@Z.c)
 */

void __fastcall SHRemoveSkipBindCtx(struct IBindCtx *a1, struct IUnknown *a2)
{
  unsigned int v4; // ebx
  void *v5; // [rsp+30h] [rbp-30h] BYREF
  struct IUnknown *v6; // [rsp+38h] [rbp-28h] BYREF
  struct IUnknown *v7; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+48h] [rbp-18h] BYREF

  if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, struct IUnknown **))a1->lpVtbl->GetObjectParam)(
         a1,
         L"Skip Binding CLSID",
         &v6) >= 0 )
  {
    if ( (unsigned int)DoObjectsHaveSameCLSID(v6, a2) )
      ((void (__fastcall *)(struct IBindCtx *, const wchar_t *))a1->lpVtbl->RevokeObjectParam)(
        a1,
        L"Skip Binding CLSID");
    ((void (__fastcall *)(struct IUnknown *))v6->lpVtbl->Release)(v6);
  }
  if ( (int)GetObjectFromBindCtx(a1, L"SkipBindingCLSIDArray", &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v5) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v5 + 24LL))(v5, &v8) >= 0 )
    {
      v4 = v8;
      while ( (--v4 & 0x80000000) == 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v5 + 32LL))(
               v5,
               v4,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v7) >= 0 )
        {
          if ( (unsigned int)DoObjectsHaveSameCLSID(v7, a2) )
            (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, v4);
          ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
