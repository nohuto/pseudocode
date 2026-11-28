/*
 * XREFs of ?_CanRestoreItems@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18038E070
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBitBucketViewCB::_CanRestoreItems(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  int v4; // ebx
  __int64 result; // rax
  int v7; // ecx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  v8 = 0;
  result = 0LL;
  if ( !a2 )
    goto LABEL_5;
  result = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v8);
  v7 = v8;
  if ( (int)result < 0 )
    v7 = 0;
  if ( !v7 )
LABEL_5:
    v4 = 2;
  *a4 = v4;
  return result;
}
