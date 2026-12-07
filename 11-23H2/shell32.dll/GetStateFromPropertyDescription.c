/*
 * XREFs of ?GetStateFromPropertyDescription@@YAJPEAUIPropertyDescription@@PEAK@Z
 * Callers:
 *     ?GetStateFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetStateFromPropertyDescription(struct IPropertyDescription *a1, unsigned int *a2)
{
  __int64 result; // rax
  int v5; // ecx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  ((void (__fastcall *)(struct IPropertyDescription *))a1->lpVtbl->GetColumnState)(a1);
  result = ((__int64 (__fastcall *)(struct IPropertyDescription *, int *))a1->lpVtbl->GetViewFlags)(a1, &v6);
  v5 = 0;
  if ( (int)result >= 0 )
  {
    if ( (v6 & 0x40) != 0 )
    {
      v5 = 16;
    }
    else if ( (v6 & 0x80u) == 0 )
    {
      v5 = (v6 & 0x100) != 0 ? 128 : 256;
    }
    *a2 |= v5;
  }
  return result;
}
