/*
 * XREFs of VfReportIssueWithOptions
 * Callers:
 *     ADD_MAP_REGISTERS
 *     DECREMENT_ADAPTER_CHANNELS
 *     DECREMENT_COMMON_BUFFERS
 *     DECREMENT_SCATTER_GATHER_LISTS
 *     INCREASE_MAPPED_TRANSFER_BYTE_COUNT
 *     INCREMENT_ADAPTER_CHANNELS
 *     SUBTRACT_MAP_REGISTERS
 *     VERIFY_BUFFER_LOCKED
 *     VF_ASSERT_IRQL
 *     VF_ASSERT_MAX_IRQL
 *     VfBuildScatterGatherList
 *     VfBuildScatterGatherListEx
 *     VfCheckImageCompliance
 *     VfCheckPagePriority
 *     VfCheckPageProtection
 *     VfCheckPoolType
 *     VfDeadlockAcquireResource
 *     VfDeadlockReleaseResource
 *     VfFlushAdapterBuffers
 *     VfGetScatterGatherList
 *     VfGetScatterGatherListEx
 *     VfMapTransfer
 *     VfMapTransferEx
 *     VfPutDmaAdapter
 *     ViAllocateMapRegistersFromFile
 *     ViCheckPadding
 *     ViCheckTag
 *     ViCopyDeviceDescription
 *     ViDeadlockAddResource
 *     ViDeadlockAnalyze
 *     ViDeadlockRemoveResource
 *     ViDeadlockRemoveThread
 *     ViFlushDoubleBuffer
 *     ViGetAdapterInformationInternal
 *     ViGetMdlBufferSa
 *     ViGetRealDmaAdapter
 *     ViMapDoubleBuffer
 *     ViReleaseDmaAdapter
 * Callees:
 *     DbgPrompt
 *     VerifierBugCheckIfAppropriate
 *     VfErrorReleaseTriageInformation
 *     VfErrorStoreTriageInformation
 *     VfUtilDbgPrint
 */

void __fastcall VfReportIssueWithOptions(
        ULONG a1,
        ULONG_PTR a2,
        ULONG_PTR a3,
        ULONG_PTR a4,
        ULONG_PTR a5,
        _DWORD *Response)
{
  _DWORD *v6; // rbx
  __int64 v9; // r14
  int v11; // r10d
  int v12; // eax

  v6 = Response;
  v9 = a1;
  v11 = *Response;
  if ( *Response && (v11 & 2) == 0 )
  {
    if ( (((v11 & 8) == 0) & !_bittest(&VfOptionFlags, 9u)) != 0 && (_BYTE)KdDebuggerEnabled )
    {
      if ( (v11 & 4) != 0 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            VfUtilDbgPrint("\n*** Verifier assertion failed ***\n");
            DbgPrompt("(B)reak, (I)gnore, (W)arn only, (R)emove assert? ", (PCH)&Response, 2u);
            if ( (_BYTE)Response != 66 )
            {
              switch ( (_BYTE)Response )
              {
                case 'I':
                  return;
                case 'R':
                  goto LABEL_17;
                case 'W':
                  goto LABEL_14;
              }
              if ( (_BYTE)Response != 98 )
              {
                break;
              }
            }
            v12 = VfErrorStoreTriageInformation(v9, a2, a3, a4, a5);
            __debugbreak();
            if ( v12 )
            {
              VfErrorReleaseTriageInformation();
            }
          }
          if ( (_BYTE)Response == 105 )
          {
            return;
          }
          if ( (_BYTE)Response == 114 )
          {
            break;
          }
          if ( (_BYTE)Response == 119 )
          {
LABEL_14:
            *v6 = 2;
            return;
          }
        }
LABEL_17:
        *v6 = 0;
      }
    }
    else
    {
      VerifierBugCheckIfAppropriate(a1, a2, a3, a4, a5);
    }
  }
}
