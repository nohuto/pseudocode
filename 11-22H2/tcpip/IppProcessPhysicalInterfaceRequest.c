/*
 * XREFs of IppProcessPhysicalInterfaceRequest @ 0x1C0049ED8
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0049960 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IpNlpReferenceNextHop @ 0x1C0028E80 (IpNlpReferenceNextHop.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C004A4BC (IppGetNextHopFromPathUnderLock.c)
 *     IppValidateRouteLookup @ 0x1C004A504 (IppValidateRouteLookup.c)
 *     IppCanonicalizeScopeId @ 0x1C004A59C (IppCanonicalizeScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppFindOrCreatePath @ 0x1C0072A70 (IppFindOrCreatePath.c)
 *     IppFindInterfaceByLuid @ 0x1C007E9D8 (IppFindInterfaceByLuid.c)
 *     IppResolveNeighbor @ 0x1C007ED9C (IppResolveNeighbor.c)
 *     IppCleanupPathPrimitive @ 0x1C008992C (IppCleanupPathPrimitive.c)
 *     IppCleanupNeighbor @ 0x1C008B788 (IppCleanupNeighbor.c)
 *     IppFindAddressInScopeEx @ 0x1C00A2468 (IppFindAddressInScopeEx.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00DE990 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInsertDiscoveryContext @ 0x1C019D444 (IppInsertDiscoveryContext.c)
 */

__int64 __fastcall IppProcessPhysicalInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  volatile signed __int32 *v4; // r15
  __int64 v5; // rdi
  __int64 NextHopFromPathUnderLock; // r14
  __int64 v8; // rsi
  __int64 v9; // r13
  unsigned int v10; // r10d
  unsigned int v11; // edx
  _QWORD **v12; // rax
  _QWORD *i; // rcx
  int v14; // r8d
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  _QWORD *v18; // rbx
  volatile signed __int32 *v19; // rbx
  int v20; // edi
  int v21; // eax
  int Path; // ebx
  __int64 v23; // rbx
  KIRQL v24; // al
  __int64 v25; // r14
  int AllParameters; // eax
  volatile signed __int32 *v27; // rdx
  bool v28; // zf
  __int64 AddressInScope; // rax
  __int64 v31; // rax
  __int64 v32; // r12
  __int64 v33; // rdx
  PVOID v34; // rax
  KIRQL v35; // di
  __int64 v36; // rdx
  __int64 v37; // rcx
  volatile signed __int32 *v38; // rdi
  int RealNextHopInterfaceInternal; // eax
  int v40; // ecx
  __int64 v41; // rcx
  __int64 v42; // r8
  _QWORD *v43; // rbx
  KIRQL NewIrql; // [rsp+60h] [rbp-A0h]
  KIRQL NewIrqla; // [rsp+60h] [rbp-A0h]
  char v46; // [rsp+61h] [rbp-9Fh]
  char v47; // [rsp+62h] [rbp-9Eh]
  char v48; // [rsp+63h] [rbp-9Dh]
  unsigned int v49; // [rsp+64h] [rbp-9Ch] BYREF
  int v50; // [rsp+68h] [rbp-98h] BYREF
  int v51; // [rsp+6Ch] [rbp-94h]
  PVOID Entry; // [rsp+70h] [rbp-90h] BYREF
  __int64 v53; // [rsp+78h] [rbp-88h]
  int v54; // [rsp+80h] [rbp-80h] BYREF
  __int64 LockArray_high; // [rsp+88h] [rbp-78h]
  PVOID Context; // [rsp+90h] [rbp-70h]
  PVOID v57; // [rsp+98h] [rbp-68h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v60; // [rsp+B0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v63[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v64[608]; // [rsp+170h] [rbp+70h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0LL;
  v60 = a3;
  v5 = a2;
  v53 = a2;
  v48 = 0;
  v47 = 0;
  LOBYTE(v51) = 0;
  Entry = 0LL;
  NextHopFromPathUnderLock = 0LL;
  v57 = 0LL;
  Context = 0LL;
  v58 = 0LL;
  memset(v64, 0, 0x258uLL);
  v8 = *(_QWORD *)(a1 + 56);
  v9 = 0LL;
  v59 = 0LL;
  v50 = 0;
  v49 = 0;
  v46 = 0;
  if ( v8 )
  {
    if ( *(_DWORD *)(a1 + 64) == 16 )
    {
      *(_QWORD *)(v8 + 8) = 0LL;
      NewIrql = KfRaiseIrql(2u);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedAdd((volatile signed __int32 *)(v5 + 19856), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 19848)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 19856));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 19848), &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 19856));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v10 = *(_DWORD *)(v5 + 19836);
      v11 = 0;
      if ( v10 )
      {
        do
        {
          v12 = (_QWORD **)(*(_QWORD *)(v5 + 19840) + 16LL * v11);
          for ( i = *v12; i != v12; i = (_QWORD *)*i )
          {
            v14 = *((_DWORD *)i - 12);
            if ( v14 > 0 && (!v4 || v14 < *v4) )
            {
              v4 = (volatile signed __int32 *)(i - 6);
              if ( v14 == 1 )
                goto LABEL_11;
            }
          }
          ++v11;
        }
        while ( v11 < v10 );
LABEL_11:
        v5 = v53;
        if ( v4 )
          _InterlockedIncrement(v4 + 8);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 19856));
      KeLowerIrql(NewIrql);
      if ( v4 )
      {
        if ( *(_WORD *)v3 == 23 )
        {
          v50 = *(_DWORD *)(v3 + 24);
          v15 = 8LL;
        }
        else
        {
          if ( *(_WORD *)v3 != 2 )
            goto LABEL_78;
          v15 = 4LL;
        }
        v16 = v15 + v3;
        LockArray_high = v15 + v3;
        if ( !(unsigned __int8)IppCanonicalizeScopeId(v4, v15 + v3, &v50)
          || !(*(unsigned int (__fastcall **)(__int64))(v5 + 176))(v16) )
        {
          goto LABEL_78;
        }
        if ( *(_WORD *)(v3 + 128) == 23 )
        {
          v49 = *(_DWORD *)(v3 + 152);
          v17 = 136LL;
        }
        else
        {
          v17 = 132LL;
        }
        v18 = (_QWORD *)(v17 + v3);
        if ( !(*(unsigned int (__fastcall **)(__int64))(v5 + 176))(v17 + v3) )
        {
          memset(v63, 0, sizeof(v63));
          if ( *(_WORD *)(v3 + 128) == 23 )
          {
            v31 = *v18 - v63[0];
            if ( *v18 == v63[0] )
              v31 = v18[1] - v63[1];
            if ( v31 )
              goto LABEL_78;
          }
          else if ( *(_DWORD *)v18 != LODWORD(v63[0]) )
          {
            goto LABEL_78;
          }
          if ( !*(_QWORD *)(v3 + 256) )
          {
            LODWORD(v19) = 0;
            goto LABEL_25;
          }
          Context = (PVOID)IppFindInterfaceByLuid(v5);
          LODWORD(v19) = (_DWORD)Context;
          if ( !Context )
          {
LABEL_78:
            *(_DWORD *)v8 = -1073741811;
            Path = -1073741811;
            goto LABEL_51;
          }
LABEL_25:
          v20 = LockArray_high;
          v54 = v50;
          v21 = IppValidateRouteLookup((_DWORD)v4, LockArray_high, (unsigned int)&v54, (_DWORD)v19, 0LL);
          if ( v21 < 0 )
          {
            Path = v21;
          }
          else
          {
            Path = IppFindOrCreatePath((_DWORD)v4, v20, v54, (_DWORD)v19, 0LL, (__int64)&Entry);
            if ( Path == -1073741275 )
              Path = -1073741252;
            v21 = Path;
            if ( Path >= 0 )
            {
              v48 = 1;
              v23 = **(_QWORD **)(*(_QWORD *)Entry + 8LL) + 768LL;
              v24 = KfRaiseIrql(2u);
              LODWORD(NextHopFromPathUnderLock) = *(_DWORD *)(v23 + 8);
              NewIrqla = v24;
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              v25 = ((LockArray_high & NextHopFromPathUnderLock) + 1) << 6;
              memset(&v62, 0, sizeof(v62));
              _InterlockedAdd((volatile signed __int32 *)(v25 + v23), 1u);
              if ( !KeTestSpinLock((PKSPIN_LOCK)v23) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v25 + v23));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v23, &v62);
                _InterlockedIncrement((volatile signed __int32 *)(v25 + v23));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
              }
              NextHopFromPathUnderLock = IppGetNextHopFromPathUnderLock(Entry);
              _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)LockArray_high & *(_DWORD *)(v23 + 8))
                                                                + 1LL) << 6)
                                                              + v23));
              KeLowerIrql(NewIrqla);
              if ( !NextHopFromPathUnderLock )
              {
                Path = -1073741275;
                *(_DWORD *)v8 = -1073741275;
                goto LABEL_35;
              }
              v47 = 1;
              v58 = *(_QWORD *)(*(_QWORD *)(NextHopFromPathUnderLock + 8) + 16LL);
              AllParameters = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 0LL, &v58, 8, 0LL, 0, 0LL, 0, v64, 600);
              Path = AllParameters;
              if ( AllParameters )
              {
                *(_DWORD *)v8 = AllParameters;
                goto LABEL_35;
              }
              if ( v64[552] )
              {
                *(_DWORD *)v8 = 0;
                *(_QWORD *)(v8 + 8) = *(_QWORD *)(*(_QWORD *)(NextHopFromPathUnderLock + 8) + 16LL);
                goto LABEL_35;
              }
              v37 = *(_QWORD *)(*(_QWORD *)(NextHopFromPathUnderLock + 8) + 48LL);
              if ( *(_DWORD *)(v37 + 20) == 131 && *(int *)(v37 + 24) <= 2 )
              {
                Path = -1073741637;
                *(_DWORD *)v8 = -1073741637;
                goto LABEL_35;
              }
              if ( !*(_BYTE *)(v3 + 276) )
              {
                Path = 0;
                *(_DWORD *)v8 = -1073741608;
                goto LABEL_35;
              }
              v38 = (volatile signed __int32 *)Entry;
              RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                               NextHopFromPathUnderLock,
                                               (_DWORD)Entry,
                                               (unsigned int)&v57,
                                               (unsigned int)&v59,
                                               1);
              Path = RealNextHopInterfaceInternal;
              v40 = (unsigned __int8)v51;
              if ( v57 )
                v40 = 1;
              v51 = v40;
              if ( RealNextHopInterfaceInternal == -1073741802 )
              {
                v41 = *(_QWORD *)(*(_QWORD *)(NextHopFromPathUnderLock + 8) + 48LL);
                if ( *(_DWORD *)(v41 + 20) != 131 || *(_DWORD *)(v41 + 24) != 14 )
                  goto LABEL_35;
                LockArray_high = ExAllocatePool2(64LL, 56LL, 1735290953LL);
                v43 = (_QWORD *)LockArray_high;
                if ( !LockArray_high )
                {
                  if ( byte_1C0221743 < 0 )
                    McTemplateK0z_EtwWriteTransfer(
                      &MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v42,
                      L"discovery context (IPNG)");
                  Path = -1073741670;
                  *(_DWORD *)v8 = -1073741670;
                  goto LABEL_35;
                }
                IpNlpReferenceNextHop((unsigned int *)NextHopFromPathUnderLock);
                v43[2] = NextHopFromPathUnderLock;
                _InterlockedAdd(v38 + 20, 1u);
                v32 = v53;
                v33 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                v34 = Entry;
                *((_DWORD *)Entry + 21) = (v33 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v33) >> 1)) >> 8;
                v43[3] = v34;
                v43[4] = v60;
                v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v32 + 22792));
                IppInsertDiscoveryContext(v32 + 22680, v36, LockArray_high);
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v32 + 22792));
                IppResolveNeighbor(NextHopFromPathUnderLock, 0LL, 1LL, 0LL);
                *(_DWORD *)v8 = 259;
                Path = 0;
                KeLowerIrql(v35);
              }
              else
              {
                if ( RealNextHopInterfaceInternal == -1073676247 )
                {
                  Path = -1073741252;
                  goto LABEL_35;
                }
                if ( RealNextHopInterfaceInternal < 0 )
                {
LABEL_35:
                  if ( !v46 )
                  {
LABEL_36:
                    if ( Context )
                      IppDereferenceInterface(Context);
                    if ( (_BYTE)v51 )
                      IppDereferenceInterface(v57);
                    if ( v47 )
                    {
                      if ( *(_DWORD *)NextHopFromPathUnderLock == 1634496585 )
                      {
                        IppDereferenceLocalAddress(NextHopFromPathUnderLock);
                      }
                      else if ( *(_DWORD *)NextHopFromPathUnderLock == 1701736521 )
                      {
                        if ( *(_DWORD *)(NextHopFromPathUnderLock + 4) == 2
                          && (*(_BYTE *)(NextHopFromPathUnderLock + 69) & 9) == 8 )
                        {
                          _InterlockedAdd(
                            (volatile signed __int32 *)(*(_QWORD *)(NextHopFromPathUnderLock + 8) + 316LL),
                            1u);
                          _InterlockedAdd(
                            (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(NextHopFromPathUnderLock + 8) + 344LL)
                                                      + 56LL),
                            1u);
                        }
                        if ( *(int *)(NextHopFromPathUnderLock + 4) <= 0 )
                          goto LABEL_108;
                        if ( _InterlockedExchangeAdd(
                               (volatile signed __int32 *)(NextHopFromPathUnderLock + 4),
                               0xFFFFFFFF) == 1 )
                          IppCleanupNeighbor(NextHopFromPathUnderLock);
                      }
                    }
                    if ( v48 )
                    {
                      v27 = (volatile signed __int32 *)Entry;
                      v28 = *((_DWORD *)Entry + 20) == 0;
                      *((_DWORD *)Entry + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                      if ( v28 )
                        goto LABEL_108;
                      if ( _InterlockedExchangeAdd(v27 + 20, 0xFFFFFFFF) == 1 )
                        IppCleanupPathPrimitive(Entry);
                    }
LABEL_51:
                    if ( *((int *)v4 + 8) > 0 )
                    {
                      if ( _InterlockedExchangeAdd(v4 + 8, 0xFFFFFFFF) == 1 )
                        IoQueueWorkItem(
                          *((PIO_WORKITEM *)v4 + 16),
                          IppCleanupCompartmentWorkerRoutine,
                          DelayedWorkQueue,
                          (PVOID)v4);
                      return (unsigned int)Path;
                    }
LABEL_108:
                    KeBugCheck(0x1Cu);
                  }
LABEL_73:
                  IppDereferenceLocalAddress(v9);
                  goto LABEL_36;
                }
              }
              *(_QWORD *)(v8 + 8) = v59;
              goto LABEL_35;
            }
          }
          *(_DWORD *)v8 = v21;
          goto LABEL_35;
        }
        if ( !(unsigned __int8)IppCanonicalizeScopeId(v4, v18, &v49) || *(_WORD *)(v3 + 128) != *(_WORD *)v3 )
          goto LABEL_78;
        AddressInScope = IppFindAddressInScopeEx(v4, v49, v18);
        v9 = AddressInScope;
        if ( AddressInScope )
        {
          if ( *(_DWORD *)(AddressInScope + 24) != 1 || *(int *)(AddressInScope + 104) >= 3 )
          {
            v46 = 1;
            if ( *(_DWORD *)(AddressInScope + 24) != 1 )
            {
              Path = -1073741811;
              *(_DWORD *)v8 = -1073741811;
              goto LABEL_73;
            }
            v19 = *(volatile signed __int32 **)(AddressInScope + 8);
            Context = (PVOID)v19;
            _InterlockedAdd(v19 + 38, 1u);
            goto LABEL_25;
          }
          IppDereferenceLocalAddress(AddressInScope);
        }
        Path = -1073741275;
        *(_DWORD *)v8 = -1073741275;
        goto LABEL_51;
      }
      Path = -1073741275;
      *(_DWORD *)v8 = -1073741275;
    }
    else
    {
      return (unsigned int)-1073741306;
    }
    return (unsigned int)Path;
  }
  return 3221225485LL;
}
