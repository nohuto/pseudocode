/*
 * XREFs of WPP_RECORDER_SF_qs
 * Callers:
 *     ACPIBuildIssueNotifyInvalidateRelationsForDockDevice
 *     AcpiHandleInternalNotify
 *     OSNotifyDeviceCheck
 *     OSNotifyDeviceEject
 *     OSNotifyDeviceEnum
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qs(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        USHORT a4,
        LPGUID MessageGuid,
        char a6,
        const char *a7)
{
  const char *v7; // rbx
  __int64 v10; // rdi
  unsigned __int64 v11; // rsi
  ULONG v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  const char *v17; // rcx
  __int64 v18; // rdi

  v7 = a7;
  v10 = -1LL;
  v11 = (unsigned __int64)a3 >> 16;
  v14 = WPP_GLOBAL_Control[v11].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v14, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v11].Level >= a2 )
  {
    if ( a7 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a7[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = a7;
    if ( !a7 )
    {
      v17 = "NULL";
    }
    pfnWppTraceMessage(WPP_GLOBAL_Control[v11].Logger, 43LL, MessageGuid, a4, &a6, 8LL, v17, v16, 0LL);
  }
  if ( v7 )
  {
    do
    {
      ++v10;
    }
    while ( v7[v10] );
    v18 = v10 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !v7 )
  {
    v7 = "NULL";
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, &a6, 8LL, v7, v18, 0LL);
}
