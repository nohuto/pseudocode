/*
 * XREFs of ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x1802F3F20
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F4E74 (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCopyPropertyStore(struct IPropertyStore *a1, struct IPropertyStore *a2)
{
  int v2; // ebx
  unsigned int v4; // esi
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v8[24]; // [rsp+38h] [rbp-40h] BYREF

  v2 = 0;
  v4 = 0;
  do
  {
    if ( ((unsigned int (__fastcall *)(struct IPropertyStore *, _QWORD, _BYTE *))a2->lpVtbl->GetAt)(a2, v4, v8) )
      break;
    ++v4;
    v2 = ((__int64 (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))a2->lpVtbl->GetValue)(a2, v8, &pvar);
    if ( v2 < 0 )
      break;
    v2 = ((__int64 (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))a1->lpVtbl->SetValue)(a1, v8, &pvar);
    PropVariantClear(&pvar);
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
