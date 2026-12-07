/*
 * XREFs of WPP_RECORDER_SF_sL
 * Callers:
 *     ACPIConvertDependenciesToPnpReservations
 *     ACPIDispatchAddDevice
 *     ACPIIsPowerNodeMissingDependencies
 *     ACPIPowerNodeDiscoverDependencies
 *     ACPIReserveDependencies
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_sL(
        PVOID AutoLogContext,
        __int64 a2,
        ULONG a3,
        USHORT a4,
        LPGUID MessageGuid,
        const char *a6,
        ...)
{
  __int64 v6; // rdi
  const char *v7; // rbx
  unsigned __int64 v10; // r11
  ULONG v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rdx
  const char *v15; // rcx
  __int64 v16; // rdi
  va_list va; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = -1LL;
  v7 = a6;
  v10 = (unsigned __int64)a3 >> 16;
  v12 = WPP_GLOBAL_Control[v10].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v12, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v10].Level >= 2u )
  {
    if ( a6 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( a6[v13] );
      v14 = v13 + 1;
    }
    else
    {
      v14 = 5LL;
    }
    v15 = a6;
    if ( !a6 )
    {
      v15 = "NULL";
    }
    pfnWppTraceMessage(WPP_GLOBAL_Control[v10].Logger, 43LL, MessageGuid, a4, v15, v14, va, 4LL, 0LL);
  }
  if ( a6 )
  {
    do
    {
      ++v6;
    }
    while ( a6[v6] );
    v16 = v6 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  if ( !a6 )
  {
    v7 = "NULL";
  }
  return WppAutoLogTrace(AutoLogContext, 2u, a3, MessageGuid, a4, v7, v16, va, 4LL, 0LL);
}
