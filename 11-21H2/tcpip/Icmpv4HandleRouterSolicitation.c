/*
 * XREFs of Icmpv4HandleRouterSolicitation @ 0x1C01A13F4
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00B4550 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C003CDFC (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppGetScopeId @ 0x1C0067678 (IppGetScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01A1840 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 */

__int64 __fastcall Icmpv4HandleRouterSolicitation(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r15
  char *v3; // rsi
  char v4; // r12
  __int64 v6; // r14
  KSPIN_LOCK *v7; // rdi
  __int64 v8; // rax
  int v9; // r13d
  unsigned int ScopeId; // eax
  int v11; // edx
  int v12; // r9d
  int v13; // edx
  char v14; // r14
  bool v15; // zf
  unsigned __int64 v16; // rcx
  unsigned int v17; // edx
  __int64 BestSourceAddressOnInterfaceUnderLock; // rdi
  __int64 result; // rax
  __int64 v20; // [rsp+50h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-20h] BYREF
  int v23; // [rsp+C8h] [rbp+50h] BYREF
  int v24; // [rsp+D0h] [rbp+58h] BYREF
  volatile signed __int32 *v25; // [rsp+D8h] [rbp+60h] BYREF

  v2 = a2[26];
  v3 = (char *)a2[3];
  v4 = 0;
  v6 = a1;
  v7 = *(KSPIN_LOCK **)(v2 + 8);
  v24 = 0;
  v25 = 0LL;
  v23 = 0;
  v8 = a2[27];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = *(_DWORD *)(v2 + 24);
  v20 = v8;
  if ( *(_DWORD *)v3 != in4addr_any )
  {
    ScopeId = IppGetScopeId((__int64)v7, (__int64)v3);
    if ( (int)IppFindNextHopAtDpc(
                (_QWORD *)*v7,
                v3,
                0LL,
                (__int64)v7,
                ScopeId,
                0xFFFFFFFF,
                0LL,
                &v25,
                (char *)&v24,
                0LL) < 0 )
    {
      v11 = -536854111;
      v12 = 13;
LABEL_36:
      *(_DWORD *)(a2[1] + 140LL) = -1073741285;
      return LogIcmpReceiveDrop(
               *(_QWORD *)(*v7 + 40),
               10,
               *(_BYTE *)(v6 + 1),
               v12,
               *(_DWORD *)(a2[1] + 140LL),
               a2,
               8,
               v11);
    }
    v13 = *v25;
    if ( *v25 == 1701736521 && *(_DWORD *)v3 == *((_DWORD *)v25 + 34) )
    {
      v14 = 0;
    }
    else
    {
      if ( v13 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v25);
        goto LABEL_14;
      }
      v14 = 1;
      if ( v13 != 1701736521 )
      {
        v6 = a1;
        goto LABEL_14;
      }
    }
    IppDereferenceNeighbor((__int64)v25);
    v15 = v14 == 0;
    v6 = a1;
    if ( v15 )
      goto LABEL_10;
LABEL_14:
    v11 = -536854110;
    v12 = 30;
    goto LABEL_36;
  }
LABEL_10:
  if ( *(_BYTE *)(v6 + 1) )
  {
    v11 = -536854109;
    v12 = 18;
    goto LABEL_36;
  }
  if ( (*(_DWORD *)(v7[6] + 36) & 2) != 0 )
    goto LABEL_19;
  if ( !*(_DWORD *)v3 )
  {
    if ( v9 != 4 )
    {
      v11 = -536854108;
      v12 = 10;
      goto LABEL_36;
    }
LABEL_19:
    v4 = 1;
    goto LABEL_20;
  }
  v23 = *(_DWORD *)v3;
LABEL_20:
  KeAcquireInStackQueuedSpinLock(v7 + 49, &LockHandle);
  while ( *((_DWORD *)v7 + 100) )
    ;
  if ( (v7[51] & 2) == 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v11 = -536854107;
    v12 = 28;
    *(_DWORD *)(a2[1] + 140LL) = 0;
    return LogIcmpReceiveDrop(
             *(_QWORD *)(*v7 + 40),
             10,
             *(_BYTE *)(v6 + 1),
             v12,
             *(_DWORD *)(a2[1] + 140LL),
             a2,
             8,
             v11);
  }
  if ( v4 )
  {
    v16 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v17 = v16 + 1;
    *((_DWORD *)v7 + 123) = v16 + 1;
    if ( (_DWORD)v16 == -1 )
    {
      *((_DWORD *)v7 + 123) = 1;
      v17 = 1;
    }
    IppTimerUpdateNextExpirationTick(v16, v17);
    *((_BYTE *)v7 + 410) |= 0x80u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    if ( v9 == 1 )
      BestSourceAddressOnInterfaceUnderLock = v2;
    else
      BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(
                                                v7,
                                                (unsigned __int8 *)&v23,
                                                0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( BestSourceAddressOnInterfaceUnderLock )
    {
      Icmpv4SendRouterAdvertisementOnSubInterface(v20, BestSourceAddressOnInterfaceUnderLock, &v23);
      if ( BestSourceAddressOnInterfaceUnderLock != v2 )
        IppDereferenceLocalAddress(BestSourceAddressOnInterfaceUnderLock);
    }
  }
  result = a2[1];
  *(_DWORD *)(result + 140) = 0;
  return result;
}
