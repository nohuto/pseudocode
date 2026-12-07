/*
 * XREFs of RtlpInitializeStackTraceDatabase
 * Callers:
 *     RtlControlStackTraceDataBase
 * Callees:
 *     __security_check_cookie
 *     RtlpEnumProcessHeaps
 *     RtlStdDeleteStackDatabase
 *     RtlStdInitializeStackDatabase
 */

__int64 __fastcall RtlpInitializeStackTraceDatabase(void *a1, ULONG_PTR a2, ULONG_PTR a3)
{
  NTSTATUS v4; // ebx
  signed __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]

  if ( RtlpStackTraceDatabase )
  {
    return 3221225994LL;
  }
  v4 = RtlStdInitializeStackDatabase(a1, a2, a3, &v5);
  if ( v4 >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&RtlpStackTraceDatabase, v5, 0LL) )
    {
      RtlStdDeleteStackDatabase((_QWORD *)v5);
      return 3221225994LL;
    }
    if ( LdrInitState == 3 )
    {
      v5 = 0x800000000000001LL;
      v6 = 0x8000000;
      RtlpEnumProcessHeaps((__int64 (__fastcall *)(void *, __int64))RtlpStackTraceDatabaseHeapEnum, (__int64)&v5, 0);
    }
  }
  return (unsigned int)v4;
}
