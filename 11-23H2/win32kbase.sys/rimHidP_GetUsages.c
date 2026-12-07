/*
 * XREFs of rimHidP_GetUsages
 * Callers:
 *     rimExtractButtonPageButtonUsages
 *     rimExtractDigitizerPageButtonUsages
 *     rimExtractPointerDeviceUsages
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall rimHidP_GetUsages(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  __int64 v11; // rcx
  __int64 v12; // rax

  if ( !*(_QWORD *)(SGDGetUserSessionState(a1) + 120) )
  {
    return 3221225659LL;
  }
  v12 = SGDGetUserSessionState(v11);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64, __int64, __int64, int))(v12 + 120))(
           0LL,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8);
}
