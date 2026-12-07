/*
 * XREFs of PspRemoveQuotaBlock
 * Callers:
 *     ObpFreeObject
 *     PspDereferenceQuotaBlock
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     Feature_2257481017__private_IsEnabledDeviceUsage
 *     PspGetQuotaSid
 *     PspHashKeyValue
 *     PspUnlockQuotaListExclusive
 *     RtlLengthSid
 */

_QWORD *__fastcall PspRemoveQuotaBlock(__int64 a1)
{
  unsigned __int64 v1; // r14
  _QWORD *v2; // rbx
  int v4; // ebp
  void *QuotaSid; // rdi
  _QWORD *result; // rax
  struct _KTHREAD *CurrentThread; // r15
  unsigned int v8; // eax
  unsigned __int64 *v9; // rdi
  __int64 v10; // rcx
  _QWORD *v11; // rax

  v1 = 0LL;
  v2 = (_QWORD *)(a1 + 520);
  v4 = 1;
  if ( *(_QWORD *)(a1 + 520) == 1LL )
  {
    QuotaSid = 0LL;
  }
  else
  {
    v4 = 0;
    QuotaSid = (void *)PspGetQuotaSid(a1);
    result = (_QWORD *)Feature_2257481017__private_IsEnabledDeviceUsage();
    if ( (_DWORD)result )
    {
      if ( !QuotaSid )
      {
        return result;
      }
      v1 = RtlLengthSid(QuotaSid);
    }
  }
  CurrentThread = KeGetCurrentThread();
  v8 = PspHashKeyValue((__int64)QuotaSid, v1);
  --CurrentThread->KernelApcDisable;
  v9 = &PspQuotaBlockTable[3 * v8];
  ExAcquirePushLockExclusiveEx(v9, 0);
  if ( v4 )
  {
    if ( a1 == PspDefaultQuotaBlock )
    {
      PspDefaultQuotaBlock = 0LL;
    }
  }
  else if ( *v2 )
  {
    Feature_2257481017__private_IsEnabledDeviceUsage();
    v10 = *v2;
    if ( *(_QWORD **)(*v2 + 8LL) != v2 || (v11 = (_QWORD *)v2[1], (_QWORD *)*v11 != v2) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
  }
  return PspUnlockQuotaListExclusive((__int64)CurrentThread, (volatile signed __int64 *)v9);
}
