/*
 * XREFs of EtwpAllocGuidEntry
 * Callers:
 *     EtwpAddGuidEntry
 * Callees:
 *     EtwpFreeSecurityDescriptor
 *     EtwpGetSecurityDescriptorByGuid
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObLogSecurityDescriptor
 */

char *__fastcall EtwpAllocGuidEntry(__int64 a1, unsigned int *a2)
{
  char *result; // rax
  _QWORD *v5; // rbx
  __int128 v6; // xmm0
  _QWORD *v7; // rax
  void *Buf1; // [rsp+40h] [rbp+18h] BYREF

  Buf1 = 0LL;
  result = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1A8uLL, 'GwtE');
  v5 = result;
  if ( result )
  {
    *((_QWORD *)result + 4) = 1LL;
    v6 = *(_OWORD *)a2;
    *((_QWORD *)result + 52) = 0LL;
    *((_QWORD *)result + 51) = 0LL;
    *(_OWORD *)(result + 40) = v6;
    v7 = result + 56;
    v5[49] = a1;
    v7[1] = v7;
    *v7 = v7;
    v5[3] = v5 + 2;
    v5[2] = v5 + 2;
    EtwpGetSecurityDescriptorByGuid(a2, &Buf1);
    if ( (int)ObLogSecurityDescriptor((__int16 *)Buf1, v5 + 9, 1u) < 0 )
    {
      ExFreePoolWithTag(v5, 0);
      v5 = 0LL;
    }
    EtwpFreeSecurityDescriptor(&Buf1);
    if ( v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5[49] + 4120LL));
    }
    return (char *)v5;
  }
  return result;
}
