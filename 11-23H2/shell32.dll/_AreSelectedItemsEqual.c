/*
 * XREFs of ?_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z
 * Callers:
 *     ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _AreSelectedItemsEqual(struct IUnknown **a1, struct IUnknown *a2, int a3)
{
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)a1 + 3) || a3 )
  {
    if ( ((int (__fastcall *)(struct IUnknown *, struct IUnknown *, int *))(*a1)->lpVtbl[2].QueryInterface)(
           *a1,
           a2,
           &v5) >= 0
      && !v5 )
    {
      return 1;
    }
  }
  else
  {
    return (unsigned int)SHIsSameObject(*a1, a2);
  }
  return v3;
}
