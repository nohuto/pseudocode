/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_s
 * Callers:
 *     ?dumpLeaks@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 *     ?DumpPointerEventInt@@YAXPEAUtagPOINTEREVENTINT@@@Z
 *     ?dumpRimDevLeaksAndCleanup@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 *     RIMConfigurePointerDevice
 *     tracePointerFlags
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_s(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        ULONG MessageFlags,
        USHORT MessageNumber,
        GUID *MessageGuid,
        const char *a9)
{
  const char *v9; // rdi
  __int64 v10; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  const char *v16; // rcx
  __int64 v17; // rbx

  v9 = a9;
  v10 = -1LL;
  if ( a2 )
  {
    if ( a9 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a9[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = a9;
    if ( !a9 )
    {
      v16 = "NULL";
    }
    pfnWppTraceMessage(a1, 43LL, MessageGuid, MessageNumber, v16, v15, 0LL);
  }
  if ( a3 )
  {
    if ( a9 )
    {
      do
      {
        ++v10;
      }
      while ( a9[v10] );
      v17 = v10 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    if ( !a9 )
    {
      v9 = "NULL";
    }
    WppAutoLogTrace(a4, 4u, MessageFlags, MessageGuid, MessageNumber, v9, v17, 0LL);
  }
}
