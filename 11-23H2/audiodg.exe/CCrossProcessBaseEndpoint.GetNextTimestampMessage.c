/*
 * XREFs of ?GetNextTimestampMessage@CCrossProcessBaseEndpoint@@IEAA_NPEAUSharedMessageQueueItem@@@Z
 * Callers:
 *     ?ReleaseInputDataPointer@CCrossProcessClientInputEndpoint@@UEAAXI_K@Z
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetCurrentQueue@CCrossProcessBaseEndpoint@@IEAAXPEAPEAUSharedMessageQueueItem@@PEAI11PEA_N@Z
 *     ?IsValidQueueIndex@CCrossProcessBaseEndpoint@@IEAA_NII@Z
 */

bool __fastcall CCrossProcessBaseEndpoint::GetNextTimestampMessage(
        volatile __int32 **this,
        struct SharedMessageQueueItem *a2)
{
  __int32 v3; // ebx
  CCrossProcessBaseEndpoint *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rsi
  __int64 v8; // r9
  struct SharedMessageQueueItem *v9; // rax
  int v10; // edx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  volatile __int32 *v14; // rax
  bool v15; // zf
  volatile __int32 *v16; // rcx
  volatile __int32 *v17; // rax
  unsigned int v19; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v20; // [rsp+34h] [rbp-24h] BYREF
  struct SharedMessageQueueItem *v21; // [rsp+38h] [rbp-20h] BYREF
  bool v22; // [rsp+70h] [rbp+18h] BYREF
  unsigned int v23; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v21 = 0LL;
  v22 = 0;
  CCrossProcessBaseEndpoint::GetCurrentQueue((CCrossProcessBaseEndpoint *)this, &v21, &v23, &v19, &v20, &v22);
  v7 = v23;
  if ( v23 != v19 )
  {
    if ( CCrossProcessBaseEndpoint::IsValidQueueIndex(v5, v23, v20, v6) )
    {
      v9 = v21;
      v10 = v7 + 1;
      v11 = *((_OWORD *)v21 + 4 * v7 + 1);
      *(_OWORD *)a2 = *((_OWORD *)v21 + 4 * v7);
      v12 = *((_OWORD *)v9 + 4 * v7 + 2);
      *((_OWORD *)a2 + 1) = v11;
      v13 = *((_OWORD *)v9 + 4 * v7 + 3);
      v14 = this[9];
      *((_OWORD *)a2 + 2) = v12;
      *((_OWORD *)a2 + 3) = v13;
      v15 = *((_DWORD *)v14 + 45) == -1;
      v16 = this[9];
      v17 = this[10];
      if ( v15 )
      {
        if ( v10 != *((_DWORD *)v17 + 33) )
        {
          v3 = v7 + 1;
        }
      }
      else if ( v10 == *((_DWORD *)v17 + 37) )
      {
        _InterlockedExchange(v16 + 45, -1);
        _InterlockedExchange(this[9] + 46, 0);
        v16 = this[9] + 47;
      }
      else
      {
        v16 += 46;
        v3 = v7 + 1;
      }
      _InterlockedExchange(v16, v3);
      LOBYTE(v3) = 1;
    }
    else
    {
      AudCPTraceLoggingErrorHelper("CCrossProcessBaseEndpoint::GetNextTimestampMessage", 1426, 2147500037LL, v8);
    }
  }
  return v3;
}
