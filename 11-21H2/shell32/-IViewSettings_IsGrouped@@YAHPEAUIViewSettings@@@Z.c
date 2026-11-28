/*
 * XREFs of ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z @ 0x18022A054
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18007E1C0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IViewSettings_IsGrouped(struct IViewSettings *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+30h] [rbp-18h]

  v1 = 1;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, _QWORD *, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, v4, 0LL);
    if ( !v5 )
    {
      v2 = v4[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
      if ( v4[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
        v2 = v4[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
      if ( !v2 )
        return 0;
    }
  }
  return v1;
}
