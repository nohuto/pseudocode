/*
 * XREFs of SHCoCreateCreateIDListChildBindCtx @ 0x180597708
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x1800E2AB0 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18008E16C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCoCreateCreateIDListChildBindCtx(struct _ITEMIDLIST_RELATIVE *a1, IBindCtx *a2, _QWORD *a3)
{
  HRESULT inited; // ebx
  UINT v6; // eax
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+68h] [rbp+28h] BYREF
  void *ppv; // [rsp+70h] [rbp+30h] BYREF

  ppbc = a2;
  *a3 = 0LL;
  inited = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( inited >= 0 )
  {
    memset(&ppropvar, 0, sizeof(ppropvar));
    v6 = ILGetSizeAndDepth(a1, 0LL);
    inited = InitPropVariantFromBuffer(a1, v6, &ppropvar);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &unk_1806CF9E8,
                 &ppropvar);
      if ( inited >= 0 )
      {
        inited = CreateBindCtx(0, &ppbc);
        if ( inited >= 0 )
        {
          inited = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))ppbc->lpVtbl->RegisterObjectParam)(
                     ppbc,
                     L"Enumerate with respect to the IDList",
                     ppv);
          if ( inited >= 0 )
            inited = ((__int64 (__fastcall *)(LPBC, GUID *, _QWORD *))ppbc->lpVtbl->QueryInterface)(
                       ppbc,
                       &GUID_0000000e_0000_0000_c000_000000000046,
                       a3);
          ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        }
      }
      PropVariantClear(&ppropvar);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)inited;
}
