/*
 * XREFs of ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    {
      break;
    }
    ++v4;
    v2 = ((__int64 (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))a2->lpVtbl->GetValue)(a2, v8, &pvar);
    if ( v2 < 0 )
    {
      break;
    }
    v2 = ((__int64 (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))a1->lpVtbl->SetValue)(a1, v8, &pvar);
    PropVariantClear(&pvar);
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
