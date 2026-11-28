/*
 * XREFs of ?_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x18029F4AC
 * Callers:
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x18029A9E4 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x18029A9E4 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 */

__int64 __fastcall _IsEqualNotCondition(struct ICondition *a1, struct ICondition *a2, struct IPropertyKeyStore *a3)
{
  unsigned int v5; // ebx
  struct ICondition *v7; // [rsp+20h] [rbp-38h] BYREF
  struct ICondition *v8; // [rsp+28h] [rbp-30h] BYREF

  v5 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))a1->lpVtbl->GetSubConditions)(
         a1,
         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
         &v8) >= 0 )
  {
    if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))a2->lpVtbl->GetSubConditions)(
           a2,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           &v7) >= 0 )
    {
      v5 = IsEqualCondition((struct IUnknown *)v8, v7, a3);
      ((void (__fastcall *)(struct ICondition *))v7->lpVtbl->Release)(v7);
    }
    ((void (__fastcall *)(struct ICondition *))v8->lpVtbl->Release)(v8);
  }
  return v5;
}
