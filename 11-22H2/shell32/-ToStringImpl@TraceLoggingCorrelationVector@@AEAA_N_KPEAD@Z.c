/*
 * XREFs of ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x18008441C
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800844C8 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180273E04 (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?ToString@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x18027601C (-ToString@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@P.c)
 * Callees:
 *     memcpy_s @ 0x180084DF8 (memcpy_s.c)
 *     sprintf_s @ 0x1800EF6CC (sprintf_s.c)
 */

char __fastcall TraceLoggingCorrelationVector::ToStringImpl(
        TraceLoggingCorrelationVector *this,
        unsigned __int64 a2,
        char *a3)
{
  unsigned __int64 v4; // rbp
  int v5; // esi
  __int64 v7; // rax
  size_t v8; // rdx
  char *v9; // rcx

  v4 = a2 >> 63;
  v5 = a2;
  if ( !a3 )
    return 0;
  *a3 = 0;
  if ( memcpy_s(a3, *((unsigned __int8 *)this + 130), this, WORD2(a2)) )
    return 0;
  if ( !(_BYTE)v4 || v5 )
  {
    v7 = *((unsigned __int8 *)this + 129);
    v8 = *((unsigned __int8 *)this + 130) - v7;
    v9 = &a3[v7];
    if ( !(_BYTE)v4 )
      return sprintf_s(v9, v8, "%u", v5) != -1;
    return sprintf_s(v9, v8, "%u!", v5) != -1;
  }
  a3[*((unsigned __int8 *)this + 129)] = 33;
  a3[*((unsigned __int8 *)this + 129) + 1] = 0;
  return 1;
}
