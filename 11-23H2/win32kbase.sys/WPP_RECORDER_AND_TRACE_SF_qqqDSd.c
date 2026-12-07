/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqqDSd
 * Callers:
 *     RIMQueueAndSignalAsyncPnpWorkItem
 *     rimQueueApiSetHidRawInputAsyncWorkItem
 *     rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem
 *     RIMQueueDeviceClassNotifyAsyncWorkItem
 *     RIMQueueDeviceNotifyAsyncWorkItem
 *     rimQueueRimDevChangeAsyncWorkItem
 *     rimQueueUpdateInputGlolbalsAsyncWorkItem
 *     RIMVirtQueueDeviceClassNotifyAsyncWorkItem
 *     RIMVirtQueueRimDevChangeAsyncWorkItem
 *     RIMVirtQueueRootPnpEndSyncAsyncWorkItem
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void WPP_RECORDER_AND_TRACE_SF_qqqDSd(
        __int64 a1,
        char a2,
        char a3,
        int a4,
        UCHAR a5,
        int a6,
        USHORT MessageNumber,
        LPGUID MessageGuid,
        char a9,
        char a10,
        char a11,
        char a12,
        const wchar_t *a13,
        ...)
{
  const wchar_t *v13; // rbx
  PVOID v14; // r15
  __int64 v15; // rdi
  __int64 v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rcx
  const wchar_t *v21; // rax
  bool v22; // zf
  va_list va; // [rsp+128h] [rbp+70h] BYREF

  va_start(va, a13);
  v13 = a13;
  v14 = gRimLog;
  v15 = -1LL;
  v18 = 10LL;
  if ( a2 )
  {
    if ( a13 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a13[v19] );
      v20 = 2 * v19 + 2;
    }
    else
    {
      v20 = 10LL;
    }
    v21 = a13;
    if ( !a13 )
    {
      v21 = L"NULL";
    }
    pfnWppTraceMessage(
      a1,
      43LL,
      MessageGuid,
      MessageNumber,
      &a9,
      8LL,
      &a10,
      8LL,
      &a11,
      8LL,
      &a12,
      4LL,
      v21,
      v20,
      va,
      4LL,
      0LL);
  }
  if ( a3 )
  {
    v22 = v13 == 0LL;
    if ( v13 )
    {
      do
      {
        ++v15;
      }
      while ( v13[v15] );
      v18 = 2 * v15 + 2;
      v22 = v13 == 0LL;
    }
    if ( v22 )
    {
      v13 = L"NULL";
    }
    WppAutoLogTrace(
      v14,
      a5,
      1u,
      MessageGuid,
      MessageNumber,
      &a9,
      8LL,
      &a10,
      8LL,
      &a11,
      8LL,
      &a12,
      4LL,
      v13,
      v18,
      va,
      4LL,
      0LL);
  }
}
