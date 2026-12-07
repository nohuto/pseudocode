/*
 * XREFs of _anonymous_namespace_::ShellExecuteSite::QueryService
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall anonymous_namespace_::ShellExecuteSite::QueryService(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // r9
  __int64 (__fastcall ***v6)(_QWORD, __int64, __int64); // r11

  *a4 = 0LL;
  if ( IsEqualGUID(a2, &GUID_c2b937a9_3110_4398_8a56_f34c6342d244) )
  {
    return (**v6)(v6, a3, v5);
  }
  else
  {
    return 2147500034LL;
  }
}
