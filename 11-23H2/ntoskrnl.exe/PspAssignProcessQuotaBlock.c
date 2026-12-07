/*
 * XREFs of PspAssignProcessQuotaBlock
 * Callers:
 *     PspAllocateProcess
 *     PspSetQuotaLimits
 * Callees:
 *     __security_check_cookie
 *     ExAcquirePushLockSharedEx
 *     ExAllocatePool2
 *     Feature_2257481017__private_IsEnabledDeviceUsage
 *     memset
 *     PspDereferenceQuotaBlock
 *     PspGetQuotaSid
 *     PspInitializeQuotaBlock
 *     PspLookupProcessQuotaBlock
 *     PspReadUserQuotaLimits
 *     PspSafeReferenceQuotaBlock
 *     PspUnlockQuotaListShared
 *     RtlCopySid
 *     SeQueryUserSidToken
 */

__int64 __fastcall PspAssignProcessQuotaBlock(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v6; // di
  _BYTE *v7; // r14
  ULONG v8; // esi
  __int64 v9; // rbx
  int v10; // edi
  struct _KTHREAD *CurrentThread; // rdi
  int *v12; // r15
  unsigned __int64 *v13; // rsi
  __int64 *Pool2; // rax
  void *QuotaSid; // rax
  __int64 v16; // rdi
  unsigned __int8 v18; // [rsp+20h] [rbp-59h]
  ULONG DestinationSidLength; // [rsp+24h] [rbp-55h] BYREF
  int v20; // [rsp+28h] [rbp-51h] BYREF
  _BYTE SourceSid[80]; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v22[4]; // [rsp+80h] [rbp+7h] BYREF

  v20 = 0;
  DestinationSidLength = 0;
  memset(SourceSid, 0, 0x44uLL);
  v6 = 0;
  v18 = 0;
  v7 = 0LL;
  SeQueryUserSidToken(a3, SourceSid, 0x44u, &DestinationSidLength);
  if ( a1 && (*(_DWORD *)(a1 + 80) & 0x10) != 0 )
  {
    v6 = 1;
    v8 = 0;
    v18 = 1;
    DestinationSidLength = 0;
  }
  else
  {
    v8 = DestinationSidLength;
    v7 = SourceSid;
  }
  v9 = PspLookupProcessQuotaBlock(v7, v8, v6, 0LL);
  if ( !v9 )
  {
    if ( a1 )
    {
      v12 = 0LL;
    }
    else
    {
      v10 = PspReadUserQuotaLimits(SourceSid, &v20, v22);
      if ( v10 < 0 )
      {
        return (unsigned int)v10;
      }
      if ( v20 )
      {
        CurrentThread = KeGetCurrentThread();
        v12 = PspDefaultResourceLimits;
        v13 = PspQuotaBlockTable;
        v7 = 0LL;
        v18 = 1;
        DestinationSidLength = 0;
        --CurrentThread->KernelApcDisable;
        ExAcquirePushLockSharedEx(v13, 0);
        v9 = PspDefaultQuotaBlock;
        if ( PspDefaultQuotaBlock && (unsigned int)PspSafeReferenceQuotaBlock(PspDefaultQuotaBlock) )
        {
          PspUnlockQuotaListShared((__int64)CurrentThread, (signed __int64 *)v13);
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 516));
          goto LABEL_24;
        }
        PspUnlockQuotaListShared((__int64)CurrentThread, (signed __int64 *)v13);
        v8 = DestinationSidLength;
      }
      else
      {
        v12 = (int *)v22;
      }
    }
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, v8 + 576LL, 'bQsP');
    v9 = (__int64)Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v10 = PspInitializeQuotaBlock(a1, v12, Pool2);
    if ( v10 < 0 )
    {
LABEL_29:
      _InterlockedAdd((volatile signed __int32 *)(v9 + 516), 0xFFFFFFFF);
      PspDereferenceQuotaBlock((volatile signed __int32 *)v9);
      return (unsigned int)v10;
    }
    if ( v7 )
    {
      if ( (unsigned int)Feature_2257481017__private_IsEnabledDeviceUsage() )
      {
        *(_DWORD *)(v9 + 536) |= 1u;
      }
      QuotaSid = (void *)PspGetQuotaSid(v9);
      RtlCopySid(v8, QuotaSid, SourceSid);
    }
    v16 = PspLookupProcessQuotaBlock(v7, v8, v18, v9);
    if ( v16 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v9 + 516), 0xFFFFFFFF);
      PspDereferenceQuotaBlock((volatile signed __int32 *)v9);
      v9 = v16;
    }
  }
LABEL_24:
  if ( !*(_QWORD *)(a2 + 1384) )
  {
    *(_QWORD *)(a2 + 1384) = v9;
    return 0LL;
  }
  if ( (_UNKNOWN *)_InterlockedCompareExchange64(
                     (volatile signed __int64 *)(a2 + 1384),
                     v9,
                     (signed __int64)&PspSystemQuotaBlock) == &PspSystemQuotaBlock )
  {
    return 0LL;
  }
  v10 = -1073741823;
  if ( v9 )
  {
    goto LABEL_29;
  }
  return (unsigned int)v10;
}
