/*
 * XREFs of IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0077594
 * Callers:
 *     IppFindBestSourceAddressOnHost @ 0x1C0049D0C (IppFindBestSourceAddressOnHost.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0076C54 (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0079B84 (IppFindBestSourceAddressOnInterface.c)
 *     IppNeighborSolicitationWorker @ 0x1C00A9A00 (IppNeighborSolicitationWorker.c)
 *     Ipv4pGetSolicitationSource @ 0x1C01AE720 (Ipv4pGetSolicitationSource.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01AFD2C (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1C01B0020 (Icmpv4RouterSolicitationTimeout.c)
 * Callees:
 *     IppUpdateBestSourceAddress @ 0x1C0075530 (IppUpdateBestSourceAddress.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterfaceUnderLock(_QWORD *a1, unsigned __int8 *a2, __int64 a3)
{
  __int64 v3; // rax
  char *v4; // rbx
  __int64 v7; // r9
  int v8; // edi
  __int64 (__fastcall *v9)(unsigned __int8 *); // rax
  IN6_ADDR *v10; // r14
  KIRQL v11; // r15
  char *v12; // r9
  __int64 v13; // r11
  unsigned int v14; // edx
  char *v15; // r10
  IN6_ADDR *v16; // r8
  UCHAR v17; // cl
  char v18; // al
  __int64 v19; // rax
  __int64 v20; // rsi
  char *v21; // rbx
  int v22; // r12d
  char *v23; // rcx
  char *v24; // rax
  __int64 result; // rax
  __int64 v26; // r8
  int v27; // ecx
  int v28; // eax
  int v29; // edx
  __int64 v30; // r14
  unsigned int v31; // r15d
  char *v32; // rax
  char *v33; // rdi
  size_t Size; // [rsp+38h] [rbp-71h]
  int v35[2]; // [rsp+50h] [rbp-59h] BYREF
  int v36; // [rsp+58h] [rbp-51h]
  int v37; // [rsp+5Ch] [rbp-4Dh]
  int v38; // [rsp+60h] [rbp-49h] BYREF
  int v39; // [rsp+64h] [rbp-45h] BYREF
  int v40[2]; // [rsp+68h] [rbp-41h]
  __int64 v41; // [rsp+70h] [rbp-39h]
  __int64 v42; // [rsp+78h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-29h] BYREF
  IN6_ADDR v44; // [rsp+98h] [rbp-11h] BYREF
  __int128 RestartKey; // [rsp+A8h] [rbp-1h] BYREF
  __int128 v46; // [rsp+B8h] [rbp+Fh] BYREF

  v3 = *a1;
  v4 = 0LL;
  v41 = (__int64)a1;
  v42 = a3;
  *(_QWORD *)v35 = 0LL;
  v7 = *(_QWORD *)(v3 + 40);
  v38 = 0;
  v39 = 0;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  DWORD1(RestartKey) = 0;
  v9 = *(__int64 (__fastcall **)(unsigned __int8 *))(v7 + 168);
  v36 = v8;
  v37 = v9(a2);
  v10 = (IN6_ADDR *)a2;
  v44 = 0LL;
  if ( v8 != 16 )
  {
    v27 = *(_DWORD *)a2;
    v10 = &v44;
    v28 = *(_DWORD *)a2;
    v29 = *(_DWORD *)a2 >> 8;
    v44 = in6addr_v4mappedprefix;
    v44.u.Byte[12] = v27;
    v44.u.Byte[15] = HIBYTE(v27);
    v44.u.Byte[13] = v29;
    v44.u.Byte[14] = BYTE2(v28);
  }
  v11 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_1C021E988);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C021E988);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C021E988);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C021E990 )
    goto LABEL_35;
  v12 = (char *)Src;
  v13 = (unsigned int)dword_1C021E990;
  do
  {
    v14 = *((_DWORD *)v12 + 4);
    v15 = v12;
    v16 = v10;
    while ( v14 > 8 )
    {
      v17 = v16->u.Byte[0];
      v16 = (IN6_ADDR *)((char *)v16 + 1);
      v18 = *v15++;
      if ( v17 != v18 )
        goto LABEL_13;
      v14 -= 8;
    }
    if ( (!v14 || v16->u.Byte[0] >> (8 - v14) == (unsigned __int8)*v15 >> (8 - v14))
      && (!v4 || *((_DWORD *)v4 + 4) < *((_DWORD *)v12 + 4)) )
    {
      v4 = v12;
    }
LABEL_13:
    v12 += 28;
    --v13;
  }
  while ( v13 );
  if ( !v4 )
LABEL_35:
    v4 = (char *)&NullPrefixPolicy;
  v19 = *(_QWORD *)(v4 + 20);
  _InterlockedDecrement(&dword_1C021E988);
  *(_QWORD *)v40 = v19;
  KeLowerIrql(v11);
  v20 = v41;
  v21 = (char *)(a1 + 76);
  v22 = v40[1];
  RestartKey = 0LL;
  v46 = 0LL;
  do
  {
    if ( *((_QWORD *)v21 + 1) )
    {
      v23 = (char *)*((_QWORD *)&RestartKey + 1);
      if ( !*((_QWORD *)&RestartKey + 1) )
        v23 = *(char **)v21;
      if ( v23 == v21 )
        *((_QWORD *)&RestartKey + 1) = 0LL;
      else
        *((_QWORD *)&RestartKey + 1) = *(_QWORD *)v23;
      v24 = 0LL;
      if ( v23 != v21 )
        v24 = v23;
    }
    else
    {
      v30 = *(unsigned int *)(*(_QWORD *)v21 + 80LL);
      v31 = *(_DWORD *)(*(_QWORD *)v21 + 88LL);
      v32 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      *(PRTL_AVL_TABLE *)v21,
                      0LL,
                      0LL,
                      1u,
                      (PVOID *)&RestartKey + 1,
                      (PULONG)&RestartKey,
                      (char *)&v46 - v30);
      v33 = v32;
      if ( !v32 )
        break;
      memmove(&v46, &v32[v30], v31);
      v24 = v33 - 32;
    }
    if ( !v24 )
      break;
    LODWORD(Size) = v36;
  }
  while ( (unsigned int)IppUpdateBestSourceAddress(
                          (__int64)(v24 - 72),
                          (__int64 *)v35,
                          (unsigned int *)&v39,
                          &v38,
                          a2,
                          v37,
                          v22,
                          Size,
                          v20,
                          (int *)v42) != 1 );
  result = *(_QWORD *)v35;
  if ( *(_QWORD *)v35 )
  {
    v26 = *(_QWORD *)(*(_QWORD *)v35 + 32LL);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v26
                                      + (unsigned int)(*(_DWORD *)(v26 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v26 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v26 + 24), 2uLL);
    return *(_QWORD *)v35;
  }
  return result;
}
