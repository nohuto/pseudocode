/*
 * XREFs of rimHidP_GetUsagesEx
 * Callers:
 *     RIMExtractPointerPropertyValues
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall rimHidP_GetUsagesEx(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  __int64 v10; // rcx
  __int64 v11; // rax

  if ( !*(_QWORD *)(SGDGetUserSessionState(a1) + 128) )
  {
    return 3221225659LL;
  }
  v11 = SGDGetUserSessionState(v10);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64, __int64, int))(v11 + 128))(
           0LL,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7);
}
