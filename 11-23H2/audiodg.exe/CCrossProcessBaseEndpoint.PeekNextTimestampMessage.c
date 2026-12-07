/*
 * XREFs of ?PeekNextTimestampMessage@CCrossProcessBaseEndpoint@@IEAA_NPEAPEAUSharedMessageQueueItem@@PEA_N@Z
 * Callers:
 *     ?GetCurrentPadding@CCrossProcessClientInputEndpoint@@UEAAXPEA_JPEAUAE_CURRENT_POSITION@@@Z
 *     ?GetDevicePosition@CCrossProcessClientInputEndpoint@@UEAAJPEA_K0@Z
 *     ?GetInputDataPointer@CCrossProcessClientInputEndpoint@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetCurrentQueue@CCrossProcessBaseEndpoint@@IEAAXPEAPEAUSharedMessageQueueItem@@PEAI11PEA_N@Z
 *     ?IsValidQueueIndex@CCrossProcessBaseEndpoint@@IEAA_NII@Z
 */

char __fastcall CCrossProcessBaseEndpoint::PeekNextTimestampMessage(
        CCrossProcessBaseEndpoint *this,
        struct SharedMessageQueueItem **a2,
        bool *a3)
{
  char v4; // bl
  CCrossProcessBaseEndpoint *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rdi
  __int64 v8; // r9
  unsigned int v10; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-14h] BYREF
  struct SharedMessageQueueItem *v12; // [rsp+38h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  v12 = 0LL;
  CCrossProcessBaseEndpoint::GetCurrentQueue(this, &v12, &v13, &v10, &v11, a3);
  v7 = v13;
  if ( v13 != v10 )
  {
    if ( CCrossProcessBaseEndpoint::IsValidQueueIndex(v5, v13, v11, v6) )
    {
      v4 = 1;
      *a2 = (struct SharedMessageQueueItem *)((char *)v12 + 64 * v7);
    }
    else
    {
      AudCPTraceLoggingErrorHelper("CCrossProcessBaseEndpoint::PeekNextTimestampMessage", 1350, 2147500037LL, v8);
    }
  }
  return v4;
}
