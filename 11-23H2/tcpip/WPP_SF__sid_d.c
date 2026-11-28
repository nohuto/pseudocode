/*
 * XREFs of WPP_SF__sid_d @ 0x1C017817C
 * Callers:
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0175C60 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C024C168 (EQoSpReadAndEstablishPolicyTable.c)
 *     EQoSpBuildFinalTables @ 0x1C024E03C (EQoSpBuildFinalTables.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__sid_d(__int64 a1, unsigned __int16 a2, __int64 a3, char *a4, ...)
{
  unsigned int v4; // ebp
  char *v5; // rbx
  ULONG v8; // edi
  va_list va; // [rsp+90h] [rbp+28h] BYREF

  va_start(va, a4);
  v4 = a2;
  v5 = a4;
  if ( a4 && RtlValidSid(a4) )
  {
    v8 = RtlLengthSid(v5);
  }
  else
  {
    v8 = 5;
    if ( !v5 )
    {
LABEL_6:
      v5 = "NULL";
      return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, char *, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               a3,
               v4,
               v5,
               v8,
               va,
               4LL,
               0LL);
    }
  }
  if ( !RtlValidSid(v5) )
    goto LABEL_6;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, char *, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           v4,
           v5,
           v8,
           va,
           4LL,
           0LL);
}
