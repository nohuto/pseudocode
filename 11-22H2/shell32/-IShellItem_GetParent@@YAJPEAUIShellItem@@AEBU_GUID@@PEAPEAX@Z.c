/*
 * XREFs of ?IShellItem_GetParent@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18032E9A0
 * Callers:
 *     ReportNavigationRestriction @ 0x180335840 (ReportNavigationRestriction.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IShellItem_GetParent(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64 *))a1->lpVtbl->GetParent)(a1, &v6);
  if ( v4 >= 0 )
  {
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v6)(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
