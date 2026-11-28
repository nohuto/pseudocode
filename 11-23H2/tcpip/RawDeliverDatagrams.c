/*
 * XREFs of RawDeliverDatagrams @ 0x1C009DA3C
 * Callers:
 *     RawNlClientReceiveDatagrams @ 0x1C001FD50 (RawNlClientReceiveDatagrams.c)
 * Callees:
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C0004814 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     InetLeavePathAf @ 0x1C001696C (InetLeavePathAf.c)
 *     RawBeginDelivery @ 0x1C001DB50 (RawBeginDelivery.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     RawLogPacketDiscard @ 0x1C00886D0 (RawLogPacketDiscard.c)
 *     InetFilterDatagramBySessionInformationAf @ 0x1C009DCC0 (InetFilterDatagramBySessionInformationAf.c)
 *     RawCreateMessageIndications @ 0x1C009DD5C (RawCreateMessageIndications.c)
 *     RawEndMessageIndication @ 0x1C009E028 (RawEndMessageIndication.c)
 *     InetReferencePathAf @ 0x1C00D253C (InetReferencePathAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C015A98C (RawReceiveFilterUnderprivilegedDatagram.c)
 */

__int64 *__fastcall RawDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // r13
  int v6; // eax
  __int64 v7; // rdi
  __int64 v9; // r15
  __int64 v10; // rdx
  __int64 v11; // r14
  __int64 v12; // rax
  int v13; // r15d
  unsigned __int64 v14; // rdx
  __int64 *result; // rax
  int v16; // eax
  __int64 v17; // rax
  unsigned int v18; // r8d
  int v19; // r9d
  int v20; // [rsp+50h] [rbp-19h] BYREF
  int v21; // [rsp+54h] [rbp-15h]
  __int64 v22; // [rsp+58h] [rbp-11h] BYREF
  PVOID Entry; // [rsp+60h] [rbp-9h]
  __int64 v24; // [rsp+68h] [rbp-1h]
  void **v25; // [rsp+70h] [rbp+7h] BYREF
  void *v26; // [rsp+78h] [rbp+Fh] BYREF
  int v27; // [rsp+D0h] [rbp+67h]
  int v28; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned int v29; // [rsp+E0h] [rbp+77h] BYREF
  __int64 *v30; // [rsp+E8h] [rbp+7Fh]

  v30 = a4;
  v4 = 0LL;
  v24 = *(_QWORD *)(a3 + 32);
  v6 = *(_DWORD *)(a3 + 44);
  v25 = &v26;
  v7 = a3;
  v29 = 0;
  v20 = 0;
  v26 = 0LL;
  v28 = 0;
  v21 = v6;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2);
  if ( *(_QWORD *)(a2 + 56) == a1 )
  {
    v9 = *(_QWORD *)(a2 + 168);
    v27 = *(_DWORD *)(a2 + 176);
  }
  else if ( a1 == *(_QWORD *)(a2 + 192) )
  {
    v9 = *(_QWORD *)(a2 + 184);
    v27 = *(_DWORD *)(a2 + 200);
  }
  else
  {
    v27 = 0;
    v9 = 0LL;
  }
  v10 = *(_QWORD *)(a2 + 208);
  v22 = v9;
  if ( v10 && (*(_DWORD *)(a2 + 24) & 0x40) != 0 )
  {
    if ( *(_QWORD *)(a2 + 216) == a1 )
      v11 = InetReferencePathAf(a1);
    else
      v11 = -1LL;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = *(_QWORD *)(a2 + 112);
  if ( v12 )
    v4 = *(_QWORD *)(v12 + 16);
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  if ( v11
    && (v11 == -1 || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(_QWORD *)(v11 + 16), *(_QWORD *)(v7 + 24))) )
  {
    v19 = -536852736;
LABEL_49:
    v18 = 5;
  }
  else
  {
    v13 = InetFilterDatagramBySessionInformationAf(a1, v9, v7);
    if ( v13 )
      goto LABEL_9;
    v19 = -536852735;
LABEL_50:
    v18 = 6;
  }
  RawLogPacketDiscard(a1, v7, v18, v19);
  while ( 1 )
  {
    v7 = *(_QWORD *)v7;
    if ( !v7 )
      break;
    RawBeginDelivery(a1, v7);
    if ( v21 != *(_DWORD *)(v7 + 44) || v24 != *(_QWORD *)(v7 + 32) )
      break;
    if ( v11
      && (v11 == -1 || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(_QWORD *)(v11 + 16), *(_QWORD *)(v7 + 24))) )
    {
      v19 = -536852734;
      goto LABEL_49;
    }
    v13 = InetFilterDatagramBySessionInformationAf(a1, v22, v7);
    if ( !v13 )
    {
      v19 = -536852733;
      goto LABEL_50;
    }
LABEL_9:
    if ( ((*(_DWORD *)(a2 + 24) & 0x800) != 0 || (int)RawReceiveFilterUnderprivilegedDatagram(a1, v7) >= 0)
      && (v13 != 1
       || !v4
       || (unsigned int)(*(_DWORD *)(v24 + 24) - 1) > 1
       || v4 == *(_QWORD *)(*(_QWORD *)(v7 + 32) + 16LL)) )
    {
      RawCreateMessageIndications(a1, a2, v22, v27, v7, (__int64)&v28, (__int64)&v25, (__int64)&v29, (__int64)&v20);
      if ( v28 == 1 && (v13 != 2 || *(_DWORD *)(v7 + 44) == *(_DWORD *)(a2 + 64)) )
        *(_DWORD *)(*(_QWORD *)(v7 + 8) + 140LL) = 0;
    }
  }
  *v25 = 0LL;
  if ( v26 )
  {
    HIDWORD(v22) = 0;
    v16 = *(_DWORD *)(v24 + 24);
    LODWORD(v22) = v16 == 3 ? 6 : 5 - (v16 != 4);
    v17 = *(_QWORD *)(a2 + 128);
    Entry = v26;
    (*(void (__fastcall **)(_QWORD, __int64 *))(v17 + 8))(*(_QWORD *)(a2 + 136), &v22);
    if ( Entry )
      RawEndMessageIndication(Entry);
  }
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    InetLeavePathAf(a1, v11);
  if ( v20 || v29 )
  {
    v14 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    *(_QWORD *)(v14 + *(_QWORD *)(a1 + 128)) += v29;
    *(_DWORD *)(v14 + *(_QWORD *)(a1 + 128) + 12) += v20;
  }
  result = v30;
  *v30 = v7;
  return result;
}
