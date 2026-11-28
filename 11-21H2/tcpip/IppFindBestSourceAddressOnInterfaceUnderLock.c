/*
 * XREFs of IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C003CDFC
 * Callers:
 *     IppGetNeighborSolicitationSource @ 0x1C003D6E8 (IppGetNeighborSolicitationSource.c)
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0093EA4 (IppFindBestSourceAddressOnInterface.c)
 *     Ipv4pGetSolicitationSource @ 0x1C019F410 (Ipv4pGetSolicitationSource.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A13F4 (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1C01A16D4 (Icmpv4RouterSolicitationTimeout.c)
 * Callees:
 *     IppUpdateBestSourceAddress @ 0x1C003B190 (IppUpdateBestSourceAddress.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterfaceUnderLock(_QWORD *a1, unsigned __int8 *a2, __int64 a3)
{
  __int64 v3; // rax
  char *v4; // rbx
  __int64 v7; // r9
  int v8; // edi
  __int64 (__fastcall *v9)(unsigned __int8 *); // rax
  IN6_ADDR *v10; // r14
  int v11; // ecx
  int v12; // eax
  int v13; // edx
  KIRQL v14; // r15
  char *v15; // r9
  __int64 v16; // r11
  unsigned int v17; // edx
  char *v18; // r10
  IN6_ADDR *v19; // r8
  UCHAR v20; // cl
  char v21; // al
  __int64 v22; // rax
  _BYTE *v23; // rsi
  char *v24; // rbx
  int v25; // r12d
  char *v26; // rcx
  char *v27; // rax
  __int64 result; // rax
  __int64 v29; // r8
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
    v11 = *(_DWORD *)a2;
    v10 = &v44;
    v12 = *(_DWORD *)a2;
    v13 = *(_DWORD *)a2 >> 8;
    v44 = in6addr_v4mappedprefix;
    v44.u.Byte[12] = v11;
    v44.u.Byte[15] = HIBYTE(v11);
    v44.u.Byte[13] = v13;
    v44.u.Byte[14] = BYTE2(v12);
  }
  v14 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_1C0215268);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0215268);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C0215268);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C0215270 )
    goto LABEL_36;
  v15 = (char *)Src;
  v16 = (unsigned int)dword_1C0215270;
  do
  {
    v17 = *((_DWORD *)v15 + 4);
    v18 = v15;
    v19 = v10;
    while ( v17 > 8 )
    {
      v20 = v19->u.Byte[0];
      v19 = (IN6_ADDR *)((char *)v19 + 1);
      v21 = *v18++;
      if ( v20 != v21 )
        goto LABEL_13;
      v17 -= 8;
    }
    if ( (!v17 || v19->u.Byte[0] >> (8 - v17) == (unsigned __int8)*v18 >> (8 - v17))
      && (!v4 || *((_DWORD *)v4 + 4) < *((_DWORD *)v15 + 4)) )
    {
      v4 = v15;
    }
LABEL_13:
    v15 += 28;
    --v16;
  }
  while ( v16 );
  if ( !v4 )
LABEL_36:
    v4 = (char *)&NullPrefixPolicy;
  v22 = *(_QWORD *)(v4 + 20);
  _InterlockedDecrement(&dword_1C0215268);
  *(_QWORD *)v40 = v22;
  KeLowerIrql(v14);
  v23 = (_BYTE *)v41;
  v24 = (char *)(a1 + 76);
  v25 = v40[1];
  RestartKey = 0LL;
  v46 = 0LL;
  do
  {
    if ( *((_QWORD *)v24 + 1) )
    {
      v26 = (char *)*((_QWORD *)&RestartKey + 1);
      if ( !*((_QWORD *)&RestartKey + 1) )
        v26 = *(char **)v24;
      if ( v26 == v24 )
        *((_QWORD *)&RestartKey + 1) = 0LL;
      else
        *((_QWORD *)&RestartKey + 1) = *(_QWORD *)v26;
      v27 = 0LL;
      if ( v26 != v24 )
        v27 = v26;
    }
    else
    {
      v30 = *(unsigned int *)(*(_QWORD *)v24 + 80LL);
      v31 = *(_DWORD *)(*(_QWORD *)v24 + 88LL);
      v32 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      *(PRTL_AVL_TABLE *)v24,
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
      v27 = v33 - 32;
    }
    if ( !v27 )
      break;
    LODWORD(Size) = v36;
  }
  while ( (unsigned int)IppUpdateBestSourceAddress(
                          (__int64)(v27 - 72),
                          (__int64 *)v35,
                          (unsigned int *)&v39,
                          &v38,
                          a2,
                          v37,
                          v25,
                          Size,
                          v23,
                          (int *)v42) != 1 );
  result = *(_QWORD *)v35;
  if ( *(_QWORD *)v35 )
  {
    v29 = *(_QWORD *)(*(_QWORD *)v35 + 32LL);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v29
                                      + (unsigned int)(*(_DWORD *)(v29 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v29 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v29 + 24), 2uLL);
    return *(_QWORD *)v35;
  }
  return result;
}
