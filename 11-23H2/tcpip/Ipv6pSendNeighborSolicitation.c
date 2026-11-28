/*
 * XREFs of Ipv6pSendNeighborSolicitation @ 0x1C0082150
 * Callers:
 *     <none>
 * Callees:
 *     IppCreateAndInitializeNeighbor @ 0x1C0016DB4 (IppCreateAndInitializeNeighbor.c)
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C008BF08 (IppCleanupNeighbor.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00949EC (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C0182A5C (IppUpdateAddressTypeUnderLock.c)
 *     LogIcmpSendDrop @ 0x1C01A0670 (LogIcmpSendDrop.c)
 */

void __fastcall Ipv6pSendNeighborSolicitation(
        __int64 a1,
        int **a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        IN6_ADDR *Buf2,
        __int64 a7)
{
  IN6_ADDR *v7; // r14
  int *v9; // rdx
  __int64 v10; // r13
  __int16 v12; // cx
  unsigned __int16 v13; // cx
  size_t v14; // r12
  UCHAR v15; // al
  unsigned __int16 v16; // si
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // r12
  char v20; // si
  unsigned int v21; // esi
  int *v22; // rax
  int *v23; // r15
  unsigned int v24; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v26; // r13
  _LIST_ENTRY **p_Blink; // rsi
  char v28; // al
  int *v29; // rax
  char v30; // r15
  __int64 v31; // rcx
  unsigned int updated; // eax
  KIRQL NewIrql; // [rsp+62h] [rbp-9Eh]
  unsigned int v34; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 v35; // [rsp+68h] [rbp-98h]
  _DWORD Signature[3]; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v37; // [rsp+78h] [rbp-88h] BYREF
  __int64 v38; // [rsp+80h] [rbp-80h]
  __int64 v39; // [rsp+88h] [rbp-78h]
  int *v40; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+A0h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v45[26]; // [rsp+100h] [rbp+0h] BYREF
  IN6_ADDR v46; // [rsp+1D0h] [rbp+D0h] BYREF

  v7 = Buf2;
  v9 = a2[6];
  v10 = a5;
  v12 = *((_WORD *)a2 + 65);
  v38 = a3;
  v13 = v12 + 40;
  v39 = a5;
  v46 = 0LL;
  v14 = *((unsigned __int8 *)v9 + 10);
  v37 = 0LL;
  if ( !Buf2 )
  {
    v15 = *(_BYTE *)(a7 + 13);
    v7 = &v46;
    v46 = in6addr_solicitednodemulticastprefix;
    v46.u.Byte[13] = v15;
    v46.u.Word[7] = *(_WORD *)(a7 + 14);
  }
  if ( (v9[9] & 0x210) != 0x10 || (v16 = v14 + 2, !a5) )
    v16 = 0;
  v17 = NetioPhAllocatePacket(&v37, (unsigned __int16)(v13 + v16 + 24), v13);
  if ( v17 )
  {
    *(_QWORD *)v17 = 135LL;
    *(_OWORD *)(v17 + 8) = *(_OWORD *)a7;
    if ( v16 )
    {
      *(_BYTE *)(v17 + 24) = 1;
      *(_BYTE *)(v17 + 25) = v16 >> 3;
      memmove((void *)(v17 + 26), a2[6] + 81, v14);
    }
    v19 = v37;
    v20 = 0;
    v40 = *a2;
    *(_QWORD *)&Signature[1] = a5;
    memset(v45, 0, 0xC8uLL);
    memset(&v44, 0, sizeof(v44));
    if ( a4 )
    {
      v30 = 0;
    }
    else
    {
      NewIrql = KfRaiseIrql(2u);
      v21 = (*(__int64 (__fastcall **)(IN6_ADDR *))(*((_QWORD *)*a2 + 5) + 176LL))(v7);
      if ( *((int **)*a2 + 5) == &Ipv4Global && v21 == 1 )
      {
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2 + 98);
        updated = IppUpdateAddressTypeUnderLock(a2, v7, 1LL);
        _InterlockedDecrement((volatile signed __int32 *)a2 + 100);
        v21 = updated;
      }
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a2 + 37, &LockHandle);
      while ( *((_DWORD *)a2 + 76) )
        ;
      v22 = *a2;
      if ( v21 == 2 )
        v21 = 1;
      Context.Signature = 0LL;
      v23 = a2[43];
      a4 = 0LL;
      v34 = v21;
      v35 = *(_WORD *)(*(_QWORD *)(*((_QWORD *)v22 + 5) + 16LL) + 6LL);
      v24 = RtlCompute37Hash((unsigned int)g_37HashSeed, v7, v35);
      Signature[0] = RtlCompute37Hash(v24, a2 + 1, 4LL) | 0x80000000;
      *(_OWORD *)&Context.ChainHead = 0LL;
      memset(&v41, 0, sizeof(v41));
      _InterlockedIncrement(v23 + 2);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v23) )
      {
        _InterlockedDecrement(v23 + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v23, &v41);
        _InterlockedIncrement(v23 + 2);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
      }
      NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v23 + 4), Signature[0], &Context);
      if ( NextEntryHashTable )
      {
        v26 = v38;
        do
        {
          p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
          if ( (int **)NextEntryHashTable[-2].Signature == a2
            && (!v26 || p_Blink[2] == (_LIST_ENTRY *)v26)
            && !memcmp(p_Blink + 17, v7, v35)
            && (!a4 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(a4 + 64)) )
          {
            a4 = (__int64)p_Blink;
          }
          NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v23 + 4), &Context);
        }
        while ( NextEntryHashTable );
        v10 = v39;
        if ( a4 )
        {
          if ( *(_DWORD *)(a4 + 4) == 1 )
          {
            v28 = *(_BYTE *)(a4 + 69);
            if ( (v28 & 1) == 0 && (v28 & 8) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)a2 + 79);
              _InterlockedDecrement(a2[43] + 14);
              if ( *((int *)a2 + 79) < 0 )
                *((_DWORD *)a2 + 79) = 0;
              v29 = a2[43];
              if ( v29[14] < 0 )
                v29[14] = 0;
            }
          }
          _InterlockedIncrement((volatile signed __int32 *)(a4 + 4));
        }
        v21 = v34;
      }
      _InterlockedDecrement(v23 + 2);
      if ( !a4 )
        a4 = IppCreateAndInitializeNeighbor((__int64)a2, v38, (__int64)v7, v21);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      KeLowerIrql(NewIrql);
      if ( !a4 )
      {
        v30 = 0;
        goto LABEL_57;
      }
      v20 = 0;
      v30 = 1;
    }
    if ( v10 )
    {
LABEL_40:
      v45[2] = 0LL;
      LOWORD(v45[7]) = 58;
      v45[0] = v19;
      v45[5] = a4;
      v45[18] = v7;
      LOWORD(v45[6]) = 2;
      v45[3] = &IppSendDirectSessionState;
      v45[14] = *(_QWORD *)&Signature[1];
      v45[19] = v40;
      LOBYTE(v45[23]) = 1;
      IppSendDatagramsCommon(0LL, 0, *((_QWORD *)v40 + 5), *(_QWORD *)(*((_QWORD *)v40 + 5) + 4744LL), v45);
LABEL_41:
      if ( v30 )
      {
        if ( *(_DWORD *)(a4 + 4) == 2 && (*(_BYTE *)(a4 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a4 + 8) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 344LL) + 56LL));
        }
        if ( *(int *)(a4 + 4) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a4 + 4), 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor(a4);
      }
      if ( v20 )
        IppDereferenceLocalAddress(*(__int64 *)&Signature[1]);
      ++dword_1C0214318;
      ++dword_1C021453C;
      return;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2 + 49, &v44);
    while ( *((_DWORD *)a2 + 100) )
      ;
    *(_DWORD *)(v19 + 140) = IppFindOrCreateLocalUnspecifiedAddress(a2, &Signature[1]);
    KeReleaseInStackQueuedSpinLock(&v44);
    if ( *(int *)(v19 + 140) >= 0 )
    {
      v20 = 1;
      goto LABEL_40;
    }
LABEL_57:
    if ( v19 )
      NetioDereferenceNetBufferList(v19, 0LL);
    v20 = 0;
    goto LABEL_41;
  }
  if ( byte_1C0222703 < 0 )
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v18, L"NS packet (IPNG)");
  if ( a5 )
    v31 = **(_QWORD **)(a5 + 16);
  else
    v31 = 0LL;
  LogIcmpSendDrop((int)&Ipv6Global, 135, 0, 35, -1073741670, **a2, v31, v7, (int)a2, 0, 0, -536854057);
}
