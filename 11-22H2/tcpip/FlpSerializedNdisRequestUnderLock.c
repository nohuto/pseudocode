/*
 * XREFs of FlpSerializedNdisRequestUnderLock @ 0x1C009B328
 * Callers:
 *     FlpSerializedNdisRequest @ 0x1C0089BE8 (FlpSerializedNdisRequest.c)
 *     FlpDeleteGroupUnderLock @ 0x1C008A228 (FlpDeleteGroupUnderLock.c)
 *     Fl8AddGroup @ 0x1C009B0C0 (Fl8AddGroup.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C01BCEA8 (FlpSerializedWolPatternRequestUnderLock.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpSerializedNdisRequestUnderLock(
        PEX_RUNDOWN_REF_CACHE_AWARE *Context,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v11; // rbx
  __int64 v12; // r8
  char *v13; // rdi
  char **v14; // rax
  __int64 result; // rax
  struct _LOOKASIDE_LIST_EX *v16; // rax

  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v11 = ExAllocateFromLookasideListEx(ListIndex);
  if ( v11 )
  {
    if ( (*((_DWORD *)Context + 39) & 0x10) == 0 )
    {
      if ( !ExAcquireRundownProtectionCacheAwareEx(Context[11], 1u) )
      {
        v16 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpRequestBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(v16, v11);
        return 3221225558LL;
      }
      *((_DWORD *)Context + 39) |= 0x10u;
      IoQueueWorkItem(Context[13], FlpSerializedNdisRequestWorkerRoutine, DelayedWorkQueue, Context);
    }
    v13 = (char *)(Context + 14);
    v11[5] = a5;
    v11[6] = a6;
    v11[2] = a2;
    v11[3] = a3;
    v11[4] = a4;
    v14 = (char **)*((_QWORD *)v13 + 1);
    if ( *v14 != v13 )
      __fastfail(3u);
    v11[1] = v14;
    *v11 = v13;
    *v14 = (char *)v11;
    result = 259LL;
    *((_QWORD *)v13 + 1) = v11;
  }
  else
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"serialized request (FLNG)");
    return 3221225626LL;
  }
  return result;
}
