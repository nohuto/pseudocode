/*
 * XREFs of ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z @ 0x18036FD3C
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180071850 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IViewSettings_IsGrouped(struct IViewSettings *a1)
{
  unsigned int v1; // ebx
  GUID rguid1; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+30h] [rbp-18h]

  v1 = 1;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, GUID *, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, &rguid1, 0LL);
    if ( !v4 )
      return IsEqualGUID(&rguid1, &PKEY_Null.fmtid) == 0;
  }
  return v1;
}
