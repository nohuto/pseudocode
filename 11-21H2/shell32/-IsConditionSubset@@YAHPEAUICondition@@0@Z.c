/*
 * XREFs of ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805A7750
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180107370 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805A759C (-IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z.c)
 *     ?IsNotConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805A7DEC (-IsNotConditionSubset@@YAHPEAUICondition@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805A759C (-IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z.c)
 *     ?IsLeafConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805A7BF8 (-IsLeafConditionSubset@@YAHPEAUICondition@@0@Z.c)
 *     ?IsNotConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805A7DEC (-IsNotConditionSubset@@YAHPEAUICondition@@0@Z.c)
 */

__int64 __fastcall IsConditionSubset(struct ICondition *a1, struct ICondition *a2)
{
  unsigned int v4; // ebx
  int v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h] BYREF

  v4 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))a1->lpVtbl->GetConditionType)(a1, &v7) >= 0
    && ((int (__fastcall *)(struct ICondition *, int *))a2->lpVtbl->GetConditionType)(a2, &v8) >= 0
    && v7 == v8
    && v7 >= 0 )
  {
    if ( v7 <= 1 )
      return (unsigned int)IsAndOrConditionSubset(a1, a2);
    if ( v7 == 2 )
      return (unsigned int)IsNotConditionSubset(a1, a2);
    if ( v7 == 3 )
      return (unsigned int)IsLeafConditionSubset(a1, a2);
  }
  return v4;
}
