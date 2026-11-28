/*
 * XREFs of RawDeliverDatagrams @ 0x1C00A5DA0
 * Callers:
 *     RawNlClientReceiveDatagrams @ 0x1C001DF90 (RawNlClientReceiveDatagrams.c)
 * Callees:
 *     RawBeginDelivery @ 0x1C001D9F8 (RawBeginDelivery.c)
 *     InetLeavePathAf @ 0x1C0068DAC (InetLeavePathAf.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     RawLogPacketDiscard @ 0x1C008F0C0 (RawLogPacketDiscard.c)
 *     RawCreateMessageIndications @ 0x1C00A6000 (RawCreateMessageIndications.c)
 *     InetFilterDatagramBySessionInformationAf @ 0x1C00A62F8 (InetFilterDatagramBySessionInformationAf.c)
 *     RawEndMessageIndication @ 0x1C00A6394 (RawEndMessageIndication.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C00AF704 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     InetReferencePathAf @ 0x1C00C5C1C (InetReferencePathAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C0147928 (RawReceiveFilterUnderprivilegedDatagram.c)
 */

__int64 *__fastcall RawDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // r15
  __int64 v5; // r12
  int v6; // eax
  __int64 v8; // rdi
  __int64 v10; // r13
  __int64 v11; // r14
  __int64 v12; // rax
  int v13; // r15d
  int v14; // eax
  __int64 v15; // rax
  unsigned __int64 v16; // rdx
  __int64 *result; // rax
  int v18; // r9d
  int v19; // r9d
  int v20; // [rsp+50h] [rbp-19h] BYREF
  int v21; // [rsp+54h] [rbp-15h]
  __int64 v22; // [rsp+58h] [rbp-11h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+60h] [rbp-9h]
  _SLIST_ENTRY **v24; // [rsp+68h] [rbp-1h] BYREF
  _SLIST_ENTRY *v25; // [rsp+70h] [rbp+7h] BYREF
  int v26; // [rsp+D0h] [rbp+67h]
  int v27; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned int v28; // [rsp+E0h] [rbp+77h] BYREF
  __int64 *v29; // [rsp+E8h] [rbp+7Fh]

  v29 = a4;
  v4 = *(_QWORD *)(a3 + 32);
  v5 = 0LL;
  v6 = *(_DWORD *)(a3 + 44);
  v28 = 0;
  v24 = &v25;
  v8 = a3;
  v20 = 0;
  v25 = 0LL;
  v27 = 0;
  v22 = v4;
  v21 = v6;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2);
  if ( *(_QWORD *)(a2 + 56) == a1 )
  {
    v10 = *(_QWORD *)(a2 + 168);
    v26 = *(_DWORD *)(a2 + 176);
  }
  else if ( a1 == *(_QWORD *)(a2 + 192) )
  {
    v10 = *(_QWORD *)(a2 + 184);
    v26 = *(_DWORD *)(a2 + 200);
  }
  else
  {
    v26 = 0;
    v10 = 0LL;
  }
  if ( *(_QWORD *)(a2 + 208) && (*(_DWORD *)(a2 + 24) & 0x40) != 0 )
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
    v5 = *(_QWORD *)(v12 + 16);
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  if ( !v11
    || v11 != -1
    && (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                          *(unsigned __int16 *)(a1 + 24),
                          *(_QWORD *)(v11 + 16),
                          *(_QWORD *)(v8 + 24)) )
  {
    v13 = InetFilterDatagramBySessionInformationAf(a1, v10, v8);
    if ( v13 )
      goto LABEL_9;
    v19 = -536852735;
    goto LABEL_43;
  }
  v18 = -536852736;
LABEL_47:
  RawLogPacketDiscard(a1, v8, 5u, v18);
  while ( 1 )
  {
    v8 = *(_QWORD *)v8;
    if ( !v8 )
      break;
    RawBeginDelivery(a1, v8);
    if ( v21 != *(_DWORD *)(v8 + 44) || v4 != *(_QWORD *)(v8 + 32) )
      break;
    if ( v11
      && (v11 == -1
       || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                              *(unsigned __int16 *)(a1 + 24),
                              *(_QWORD *)(v11 + 16),
                              *(_QWORD *)(v8 + 24))) )
    {
      v18 = -536852734;
      goto LABEL_47;
    }
    v13 = InetFilterDatagramBySessionInformationAf(a1, v10, v8);
    if ( v13 )
    {
LABEL_9:
      if ( ((*(_DWORD *)(a2 + 24) & 0x800) != 0 || (int)RawReceiveFilterUnderprivilegedDatagram(a1, v8) >= 0)
        && (v13 != 1
         || !v5
         || (unsigned int)(*(_DWORD *)(v22 + 24) - 1) > 1
         || v5 == *(_QWORD *)(*(_QWORD *)(v8 + 32) + 16LL)) )
      {
        RawCreateMessageIndications(a1, a2, v10, v26, v8, (__int64)&v27, (__int64)&v24, (__int64)&v28, (__int64)&v20);
        if ( v27 == 1 && (v13 != 2 || *(_DWORD *)(v8 + 44) == *(_DWORD *)(a2 + 64)) )
          *(_DWORD *)(*(_QWORD *)(v8 + 8) + 140LL) = 0;
      }
    }
    else
    {
      v19 = -536852733;
LABEL_43:
      RawLogPacketDiscard(a1, v8, 6u, v19);
    }
    v4 = v22;
  }
  *v24 = 0LL;
  if ( v25 )
  {
    v14 = *(_DWORD *)(v4 + 24);
    HIDWORD(v22) = 0;
    LODWORD(v22) = v14 == 3 ? 6 : 5 - (v14 != 4);
    v15 = *(_QWORD *)(a2 + 128);
    ListEntry = v25;
    (*(void (__fastcall **)(_QWORD, __int64 *))(v15 + 8))(*(_QWORD *)(a2 + 136), &v22);
    if ( ListEntry )
      RawEndMessageIndication(ListEntry);
  }
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    InetLeavePathAf(a1, v11);
  if ( v28 || v20 )
  {
    v16 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    *(_QWORD *)(v16 + *(_QWORD *)(a1 + 128)) += v28;
    *(_DWORD *)(v16 + *(_QWORD *)(a1 + 128) + 12) += v20;
  }
  result = v29;
  *v29 = v8;
  return result;
}
