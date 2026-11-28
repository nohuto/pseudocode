/*
 * XREFs of ?IsNotConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180655E1C
 * Callers:
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180655778 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180655778 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 */

__int64 __fastcall IsNotConditionSubset(struct ICondition *a1, struct ICondition *a2)
{
  unsigned int v4; // ebx
  struct IConditionVtbl *lpVtbl; // rax
  struct ICondition *v7; // [rsp+20h] [rbp-28h] BYREF
  struct ICondition *v8; // [rsp+28h] [rbp-20h] BYREF
  int v9; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+34h] [rbp-14h] BYREF

  v4 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))a1->lpVtbl->GetConditionType)(a1, &v10) >= 0
    && ((int (__fastcall *)(struct ICondition *, int *))a2->lpVtbl->GetConditionType)(a2, &v9) >= 0
    && v10 == v9
    && ((int (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))a1->lpVtbl->GetSubConditions)(
         a1,
         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
         &v8) >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    v7 = 0LL;
    if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))lpVtbl->GetSubConditions)(
           a2,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           &v7) >= 0 )
    {
      v4 = IsConditionSubset(v8, v7);
      ((void (__fastcall *)(struct ICondition *))v7->lpVtbl->Release)(v7);
    }
    ((void (__fastcall *)(struct ICondition *))v8->lpVtbl->Release)(v8);
  }
  return v4;
}
