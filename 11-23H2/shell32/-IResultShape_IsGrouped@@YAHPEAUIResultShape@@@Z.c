/*
 * XREFs of ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x1800A62F0
 * Callers:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x180016610 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x1800A6258 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall IResultShape_IsGrouped(struct IResultShape *a1)
{
  BOOL v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-38h] BYREF
  GUID rguid1; // [rsp+38h] [rbp-30h] BYREF
  int v5; // [rsp+48h] [rbp-20h]

  v1 = 0;
  if ( a1 )
  {
    v3 = 0LL;
    v1 = (*(int (__fastcall **)(struct IResultShape *, GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 56LL))(
           a1,
           &rguid1,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v3) >= 0
      && (v5 || !IsEqualGUID(&rguid1, &PKEY_Null.fmtid));
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
