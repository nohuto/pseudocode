/*
 * XREFs of FlpMulticastListSet @ 0x1C0087EFC
 * Callers:
 *     FlpSerializedNdisAddGroupWorker @ 0x1C0087E90 (FlpSerializedNdisAddGroupWorker.c)
 *     FlpSerializedNdisDeleteGroupWorker @ 0x1C0093FE0 (FlpSerializedNdisDeleteGroupWorker.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x1C008803C (FlpNdisRequestUnderReference.c)
 *     FlpCoalesceMulticastSet @ 0x1C00881B8 (FlpCoalesceMulticastSet.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     FlpPCFLogEvent @ 0x1C01B1888 (FlpPCFLogEvent.c)
 */

__int64 __fastcall FlpMulticastListSet(__int64 a1)
{
  int v1; // eax
  int v2; // ebp
  int v3; // r15d
  void *v4; // r14
  unsigned int v6; // edi
  bool v7; // si
  int v8; // eax
  __int64 result; // rax
  int v10; // edx
  KIRQL NewIrql; // [rsp+70h] [rbp+8h] BYREF
  int v12; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(_DWORD *)(a1 + 156);
  v2 = 0;
  v3 = *(unsigned __int8 *)(a1 + 994);
  v4 = 0LL;
  NewIrql = 0;
  if ( (v1 & 8) != 0 )
    return 3221225558LL;
  if ( (*(_DWORD *)(a1 + 864) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 632LL))(a1, 2LL);
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 40), &NewIrql);
  v6 = *(_DWORD *)(a1 + 240);
  if ( *(_DWORD *)(a1 + 852) && v6 <= *(_DWORD *)(a1 + 232) )
  {
    v7 = 1;
    if ( v6 )
    {
      v4 = (void *)FlpCoalesceMulticastSet(a1, (unsigned __int16)v3);
      v7 = v4 != 0LL;
    }
  }
  else
  {
    v7 = 0;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  KeLowerIrql(NewIrql);
  if ( v7 )
  {
    v2 = FlpNdisRequestUnderReference(a1, 0, 1, *(_DWORD *)(a1 + 852), (__int64)v4, v6 * v3, 0LL);
    if ( v6 )
      ExFreePoolWithTag(v4, 0);
  }
  if ( (*(_DWORD *)(a1 + 864) & 1) == 0 )
  {
LABEL_12:
    if ( v7 && v2 >= 0 )
    {
LABEL_14:
      v8 = *(_DWORD *)(a1 + 228);
      if ( (v8 & 0x10024) != 0
        && ((v8 & *(_DWORD *)(a1 + 1024)) != 0
         || (int)FlpNdisRequestUnderReference(a1, 0, 1, 65806, a1 + 1024, 4, 0LL) >= 0) )
      {
        *(_DWORD *)(a1 + 228) = 0;
      }
      return 0LL;
    }
    goto LABEL_24;
  }
  if ( v6 > *(_DWORD *)(a1 + 232) || !v7 )
    goto LABEL_23;
  if ( v2 >= 0 )
    goto LABEL_14;
  if ( (*(_DWORD *)(a1 + 156) & 4) == 0 )
  {
LABEL_23:
    FlpPCFLogEvent(a1, 2147487938LL, (unsigned int)v2, v6);
    goto LABEL_12;
  }
LABEL_24:
  if ( !v6 )
    goto LABEL_14;
  if ( *(_DWORD *)(a1 + 228) )
    return 0LL;
  v10 = *(_DWORD *)(a1 + 1024);
  *(_DWORD *)(a1 + 228) = (v10 & 0x24) != 0;
  if ( (v10 & 0x24) != 0 )
    return 0LL;
  v12 = v10 | 4;
  *(_DWORD *)(a1 + 228) = 4;
  result = FlpNdisRequestUnderReference(a1, 0, 1, 65806, (__int64)&v12, 4, 0LL);
  if ( (int)result < 0 )
  {
    v12 = *(_DWORD *)(a1 + 1024) | 0x20;
    *(_DWORD *)(a1 + 228) = 32;
    result = FlpNdisRequestUnderReference(a1, 0, 1, 65806, (__int64)&v12, 4, 0LL);
    if ( (int)result < 0 )
      *(_DWORD *)(a1 + 228) = 0;
  }
  return result;
}
