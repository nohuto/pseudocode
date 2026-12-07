/*
 * XREFs of ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall IViewSettings_IsGrouped(struct IViewSettings *a1)
{
  unsigned int v1; // ebx
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+30h] [rbp-18h]

  v1 = 1;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, _QWORD *, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, v3, 0LL);
    if ( !v4 )
    {
      return !IsEqualGUID(v3, &PKEY_Null);
    }
  }
  return v1;
}
