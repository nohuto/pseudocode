/*
 * XREFs of WPP_SF__IPV4__IPV4_
 * Callers:
 *     AlepCreateRedirectRecord
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall WPP_SF__IPV4__IPV4_(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_94e30495a7153df26b3d38a253129697_Traceguids,
           11LL,
           a4,
           4LL,
           a5,
           4LL,
           0LL);
}
