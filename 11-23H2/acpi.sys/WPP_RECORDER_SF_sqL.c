/*
 * XREFs of WPP_RECORDER_SF_sqL
 * Callers:
 *     ACPIInternalNotifyAvailableDeviceObject
 *     ACPIIsPhase3ListEmptyOfUnblockedItems
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_sqL(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        USHORT a4,
        LPGUID MessageGuid,
        const char *a6,
        ...)
{
  const char *v6; // rdi
  __int64 v9; // rbx
  unsigned __int64 v10; // rsi
  ULONG v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  const char *v16; // rcx
  __int64 v17; // rbx
  __int64 v19; // [rsp+B0h] [rbp+38h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h]
  va_list va1; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v19 = va_arg(va1, _QWORD);
  v6 = a6;
  v9 = -1LL;
  v10 = (unsigned __int64)a3 >> 16;
  v13 = WPP_GLOBAL_Control[v10].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v13, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v10].Level >= a2 )
  {
    if ( a6 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a6[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = a6;
    if ( !a6 )
    {
      v16 = "NULL";
    }
    pfnWppTraceMessage(WPP_GLOBAL_Control[v10].Logger, 43LL, MessageGuid, a4, v16, v15, (__int64 *)va, 8LL, va1);
  }
  if ( a6 )
  {
    do
    {
      ++v9;
    }
    while ( a6[v9] );
    v17 = v9 + 1;
  }
  else
  {
    v17 = 5LL;
  }
  if ( !a6 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, v6, v17, va, 8LL, va1, 4LL, 0LL);
}
