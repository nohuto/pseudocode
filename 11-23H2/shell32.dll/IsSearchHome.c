/*
 * XREFs of ?IsSearchHome@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

_BOOL8 __fastcall IsSearchHome(struct IShellItem *a1)
{
  BOOL v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v4[2]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v3) >= 0 )
  {
    if ( (int)IUnknown_GetClassID(v3, (__int64)v4) >= 0 )
    {
      v1 = IsEqualGUID(&GUID_9343812e_1c37_4a49_a12e_4b2d810d956b, v4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
