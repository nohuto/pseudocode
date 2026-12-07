/*
 * XREFs of _vscwprintf_helper
 * Callers:
 *     _vscwprintf
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     _invalid_parameter
 */

__int64 __fastcall vscwprintf_helper(__int64 (__fastcall *a1)(__int64 *), __int64 a2)
{
  __int64 v3; // [rsp+30h] [rbp-38h] BYREF
  int v4; // [rsp+38h] [rbp-30h]
  __int64 v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+48h] [rbp-20h]

  if ( a2 )
  {
    v4 = 0x7FFFFFFF;
    v6 = 66;
    v5 = 0LL;
    v3 = 0LL;
    return a1(&v3);
  }
  else
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0xFFFFFFFFLL;
  }
}
