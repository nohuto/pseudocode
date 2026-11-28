/*
 * XREFs of FlpMulticastListSet @ 0x1C009974C
 * Callers:
 *     FlpSerializedNdisDeleteGroupWorker @ 0x1C008C090 (FlpSerializedNdisDeleteGroupWorker.c)
 *     FlpSerializedNdisAddGroupWorker @ 0x1C00996E0 (FlpSerializedNdisAddGroupWorker.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     FlpCoalesceMulticastSet @ 0x1C00998A4 (FlpCoalesceMulticastSet.c)
 *     FlpNdisRequestUnderReference @ 0x1C00A9F20 (FlpNdisRequestUnderReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     FlpPCFLogEvent @ 0x1C01BD0BC (FlpPCFLogEvent.c)
 */

__int64 __fastcall FlpMulticastListSet(__int64 a1)
{
  int v1; // eax
  int v2; // r14d
  int v3; // r12d
  void *v4; // r15
  unsigned int *v6; // rdi
  unsigned int v7; // ebp
  char v8; // si
  int v9; // eax
  __int64 result; // rax
  int v11; // edx
  KIRQL NewIrql; // [rsp+70h] [rbp+8h] BYREF
  int v13; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(_DWORD *)(a1 + 156);
  v2 = 0;
  v3 = *(unsigned __int8 *)(a1 + 1002);
  v4 = 0LL;
  NewIrql = 0;
  if ( (v1 & 8) != 0 )
    return 3221225558LL;
  if ( (*(_DWORD *)(a1 + 872) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 632LL))(a1, 2LL);
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 40), &NewIrql);
  v6 = (unsigned int *)(a1 + 240);
  v7 = *(_DWORD *)(a1 + 248);
  if ( !*(_DWORD *)(a1 + 860)
    || v7 > *v6
    || (v8 = 1, v7) && (v4 = (void *)FlpCoalesceMulticastSet(a1, (unsigned __int16)v3)) == 0LL )
  {
    v8 = 0;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  KeLowerIrql(NewIrql);
  if ( v8 )
  {
    v2 = FlpNdisRequestUnderReference(a1, 0, 1, *(_DWORD *)(a1 + 860), (__int64)v4, v7 * v3, 0LL);
    if ( v7 )
      ExFreePoolWithTag(v4, 0);
  }
  if ( (*(_DWORD *)(a1 + 872) & 1) == 0 )
  {
LABEL_12:
    if ( v8 && v2 >= 0 )
    {
LABEL_14:
      v9 = *(_DWORD *)(a1 + 236);
      if ( (v9 & 0x10024) != 0
        && ((v9 & *(_DWORD *)(a1 + 1032)) != 0
         || (int)FlpNdisRequestUnderReference(a1, 0, 1, 65806, a1 + 1032, 4, 0LL) >= 0) )
      {
        *(_DWORD *)(a1 + 236) = 0;
      }
      return 0LL;
    }
    goto LABEL_24;
  }
  if ( v7 > *v6 || !v8 )
    goto LABEL_23;
  if ( v2 >= 0 )
    goto LABEL_14;
  if ( (*(_DWORD *)(a1 + 156) & 4) == 0 )
  {
LABEL_23:
    FlpPCFLogEvent(a1, 2147487938LL, (unsigned int)v2, v7);
    goto LABEL_12;
  }
LABEL_24:
  if ( !v7 )
    goto LABEL_14;
  if ( *(_DWORD *)(a1 + 236) )
    return 0LL;
  v11 = *(_DWORD *)(a1 + 1032);
  *(_DWORD *)(a1 + 236) = (v11 & 0x24) != 0;
  if ( (v11 & 0x24) != 0 )
    return 0LL;
  v13 = v11 | 4;
  *(_DWORD *)(a1 + 236) = 4;
  result = FlpNdisRequestUnderReference(a1, 0, 1, 65806, (__int64)&v13, 4, 0LL);
  if ( (int)result < 0 )
  {
    v13 = *(_DWORD *)(a1 + 1032) | 0x20;
    *(_DWORD *)(a1 + 236) = 32;
    result = FlpNdisRequestUnderReference(a1, 0, 1, 65806, (__int64)&v13, 4, 0LL);
    if ( (int)result < 0 )
      *(_DWORD *)(a1 + 236) = 0;
  }
  return result;
}
