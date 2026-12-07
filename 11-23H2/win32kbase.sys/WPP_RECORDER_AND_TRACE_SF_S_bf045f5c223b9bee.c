/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_S
 * Callers:
 *     RIMAllocateHidConfigDesc
 *     RIMAllocateHidDesc
 *     RIMCreateDev
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDeviceClassNotifyUsingAsyncPnpWorkNotification
 *     RIMGetKbdExId
 *     RIMVirtAllocateHidDesc
 *     RIMVirtCreateDev
 *     RIMVirtDeviceClassNotifyAsyncWorkItem
 *     RIMVirtDeviceClassNotifyUsingAsyncPnpWorkNotification
 *     RIMVirtDeviceNotifyAsyncWorkItem
 *     RIMVirtDeviceRootPnpEndSyncAsyncWorkItem
 *     xxxRemoteConnect
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_S(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        UCHAR a5,
        ULONG MessageFlags,
        USHORT MessageNumber,
        GUID *MessageGuid,
        const wchar_t *a9)
{
  const wchar_t *v9; // rbx
  __int64 v10; // rdi
  __int64 v14; // rsi
  bool v15; // zf
  __int64 v16; // rax
  __int64 v17; // rax
  const wchar_t *v18; // rcx

  v9 = a9;
  v10 = -1LL;
  v14 = 10LL;
  if ( a2 )
  {
    if ( a9 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a9[v16] );
      v17 = 2 * v16 + 2;
    }
    else
    {
      v17 = 10LL;
    }
    v18 = a9;
    if ( !a9 )
    {
      v18 = L"NULL";
    }
    pfnWppTraceMessage(a1, 43LL, MessageGuid, MessageNumber, v18, v17, 0LL);
  }
  if ( a3 )
  {
    v15 = a9 == 0LL;
    if ( a9 )
    {
      do
      {
        ++v10;
      }
      while ( a9[v10] );
      v14 = 2 * v10 + 2;
      v15 = a9 == 0LL;
    }
    if ( v15 )
    {
      v9 = L"NULL";
    }
    WppAutoLogTrace(a4, a5, MessageFlags, MessageGuid, MessageNumber, v9, v14, 0LL);
  }
}
