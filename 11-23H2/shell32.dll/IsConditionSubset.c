/*
 * XREFs of ?IsConditionSubset@@YAHPEAUICondition@@0@Z
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 *     ?IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z
 *     ?IsNotConditionSubset@@YAHPEAUICondition@@0@Z
 * Callees:
 *     ?IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z
 *     ?IsLeafConditionSubset@@YAHPEAUICondition@@0@Z
 *     ?IsNotConditionSubset@@YAHPEAUICondition@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IsConditionSubset(struct ICondition *a1, struct ICondition *a2)
{
  unsigned int v4; // ebx
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h] BYREF

  v4 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, unsigned int *))a1->lpVtbl->GetConditionType)(a1, &v7) >= 0
    && ((int (__fastcall *)(struct ICondition *, int *))a2->lpVtbl->GetConditionType)(a2, &v8) >= 0
    && v7 == v8 )
  {
    if ( v7 < 2 )
    {
      return (unsigned int)IsAndOrConditionSubset(a1, a2);
    }
    if ( v7 == 2 )
    {
      return (unsigned int)IsNotConditionSubset(a1, a2);
    }
    if ( v7 == 3 )
    {
      return (unsigned int)IsLeafConditionSubset(a1, a2);
    }
  }
  return v4;
}
