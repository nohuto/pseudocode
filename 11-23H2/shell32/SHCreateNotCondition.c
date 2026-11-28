/*
 * XREFs of SHCreateNotCondition @ 0x1802F9D30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateNotConditionEx @ 0x1802F9DE0 (SHCreateNotConditionEx.c)
 */

__int64 __fastcall SHCreateNotCondition(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v6; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  v6 = CoCreateInstance(
         &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0LL,
         1u,
         &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
         &ppv);
  if ( v6 >= 0 )
  {
    v6 = SHCreateNotConditionEx(a1, ppv, a2, a3);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
