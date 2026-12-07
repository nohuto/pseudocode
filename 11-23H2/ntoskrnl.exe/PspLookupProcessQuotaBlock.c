/*
 * XREFs of PspLookupProcessQuotaBlock
 * Callers:
 *     PspAssignProcessQuotaBlock
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     Feature_2257481017__private_IsEnabledDeviceUsage
 *     PspGetQuotaSid
 *     PspHashKeyValue
 *     PspSafeReferenceQuotaBlock
 *     PspUnlockQuotaListExclusive
 *     PspUnlockQuotaListShared
 *     RtlEqualSid
 */

__int64 __fastcall PspLookupProcessQuotaBlock(void *a1, unsigned __int64 a2, int a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned int v8; // eax
  __int64 v9; // rbx
  unsigned __int64 *v10; // rsi
  unsigned __int64 *i; // rdi
  void *QuotaSid; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  unsigned __int64 *v16; // rdi
  unsigned __int64 **v17; // rcx

  CurrentThread = KeGetCurrentThread();
  v8 = PspHashKeyValue((__int64)a1, a2);
  --CurrentThread->KernelApcDisable;
  v9 = 0LL;
  v10 = &PspQuotaBlockTable[3 * v8];
  if ( a4 )
  {
    ExAcquirePushLockExclusiveEx(v10, 0);
  }
  else
  {
    ExAcquirePushLockSharedEx(v10, 0);
  }
  if ( a1 )
  {
    for ( i = (unsigned __int64 *)v10[1]; ; i = (unsigned __int64 *)*i )
    {
      if ( i == v10 + 1 )
      {
        goto LABEL_22;
      }
      QuotaSid = (void *)PspGetQuotaSid((__int64)(i - 65));
      if ( RtlEqualSid(a1, QuotaSid) )
      {
        break;
      }
    }
    v9 = (__int64)(i - 65);
  }
  else
  {
    if ( !a3 )
    {
      goto LABEL_22;
    }
    v9 = PspDefaultQuotaBlock;
  }
  if ( v9 )
  {
    if ( (unsigned int)PspSafeReferenceQuotaBlock(v9) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 516));
    }
    else
    {
      if ( a4 && !a3 )
      {
        v13 = (_QWORD *)(v9 + 520);
        v14 = *v13;
        if ( *(_QWORD **)(*v13 + 8LL) != v13 )
        {
          goto LABEL_27;
        }
        v15 = (_QWORD *)v13[1];
        if ( (_QWORD *)*v15 != v13 )
        {
          goto LABEL_27;
        }
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        *v13 = 0LL;
      }
      v9 = 0LL;
    }
  }
LABEL_22:
  if ( !a4 )
  {
    PspUnlockQuotaListShared((__int64)CurrentThread, (signed __int64 *)v10);
    return v9;
  }
  if ( !v9 )
  {
    v16 = (unsigned __int64 *)(a4 + 520);
    if ( a3 )
    {
      PspDefaultQuotaBlock = a4;
      *v16 = 1LL;
      goto LABEL_29;
    }
    Feature_2257481017__private_IsEnabledDeviceUsage();
    v17 = (unsigned __int64 **)v10[2];
    if ( *v17 == v10 + 1 )
    {
      *v16 = (unsigned __int64)(v10 + 1);
      *(_QWORD *)(a4 + 528) = v17;
      *v17 = v16;
      v10[2] = (unsigned __int64)v16;
      goto LABEL_29;
    }
LABEL_27:
    __fastfail(3u);
  }
LABEL_29:
  PspUnlockQuotaListExclusive((__int64)CurrentThread, (volatile signed __int64 *)v10);
  return v9;
}
