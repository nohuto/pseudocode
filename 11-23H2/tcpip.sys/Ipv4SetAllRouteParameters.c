/*
 * XREFs of Ipv4SetAllRouteParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppCancelSetAllRouteParameters
 *     IppCommitSetAllRouteParameters
 *     IppDereferenceCompartment
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceSubInterface
 *     IppFindCompartmentById
 *     IppFindNextHopAndSource
 *     IppFindSubInterfaceByLuid
 *     IppIsCompartmentAccessibleByThread
 *     IppValidateSetAllRouteParameters
 *     Ipv4pValidateRouteKey
 *     RtlAcquireScalableWriteLockAtDpcLevel
 */

__int64 __fastcall Ipv4SetAllRouteParameters(__int64 a1)
{
  __int64 v1; // r12
  _DWORD *v2; // r14
  int NextHopAndSource; // edi
  volatile signed __int32 *v4; // r13
  bool v5; // zf
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v8; // r15
  int v9; // ecx
  __int64 v10; // r8
  int v12; // edx
  volatile signed __int32 *CompartmentById; // r14
  int v14; // ecx
  int v15; // ecx
  _KLOCK_QUEUE_HANDLE v16; // [rsp+60h] [rbp-9h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+Fh] BYREF
  int v18; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v19; // [rsp+D8h] [rbp+6Fh]
  __int64 v20; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v21; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0LL;
  NextHopAndSource = 0;
  v4 = 0LL;
  v5 = *(_DWORD *)(a1 + 48) == 4;
  v19 = *(_QWORD *)(a1 + 32);
  v20 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v16, 0, sizeof(v16));
  if ( v5 )
  {
    return 3221225474LL;
  }
  if ( *(_DWORD *)(a1 + 52) > 1u )
  {
    goto LABEL_35;
  }
  if ( !Ipv4pValidateRouteKey(v1) )
  {
    return 3221225485LL;
  }
  if ( *(_QWORD *)(v1 + 24) )
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid((__int64)&Ipv4Global, (_QWORD *)(v1 + 24), (_QWORD *)(v1 + 32));
    v4 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v8 = *((_QWORD *)SubInterfaceByLuid + 1);
      if ( *(_DWORD *)v1 && *(_DWORD *)v1 != **(_DWORD **)v8 )
      {
        IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
        return 3221225485LL;
      }
      goto LABEL_7;
    }
  }
  else
  {
    v18 = 0;
    v12 = *(_DWORD *)v1;
    v21 = 0LL;
    CompartmentById = IppFindCompartmentById((__int64)&Ipv4Global, v12);
    if ( CompartmentById )
    {
      NextHopAndSource = IppFindNextHopAndSource(
                           CompartmentById,
                           0LL,
                           (unsigned __int8 *)(v1 + 40),
                           scopeid_unspecified.Value,
                           0LL,
                           &v20,
                           (__int64)&v21,
                           0LL,
                           &v18);
      IppDereferenceCompartment((PVOID)CompartmentById);
      if ( NextHopAndSource < 0 )
      {
        return (unsigned int)NextHopAndSource;
      }
      IppDereferenceLocalAddress(v21);
      v2 = (_DWORD *)v20;
      v8 = *(_QWORD *)(v20 + 8);
LABEL_7:
      if ( v8 && IppIsCompartmentAccessibleByThread(*(_QWORD *)v8, 0LL, 1) )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 392), &LockHandle);
        while ( *(_DWORD *)(v8 + 400) )
        {
          ;
        }
        RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v8 + 192LL, &v16);
        v9 = *(_DWORD *)(a1 + 52);
        if ( v9 )
        {
          v14 = v9 - 1;
          if ( !v14 )
          {
            NextHopAndSource = IppValidateSetAllRouteParameters(
                                 *(_DWORD *)(a1 + 48),
                                 v8,
                                 (__int64)v4,
                                 v1 + 4,
                                 *(_BYTE *)(v1 + 8),
                                 v1 + 12,
                                 *(_BYTE *)(v1 + 16),
                                 0,
                                 (_DWORD *)v19,
                                 (char *)(v1 + 40),
                                 0LL,
                                 (__int64 *)(a1 + 56));
            goto LABEL_15;
          }
          v15 = v14 - 1;
          if ( v15 )
          {
            if ( v15 == 1 )
            {
              IppCancelSetAllRouteParameters(*(_DWORD *)(a1 + 48), *(_QWORD *)v8, *(_QWORD *)(a1 + 56));
            }
            else
            {
              NextHopAndSource = -1073741811;
            }
            goto LABEL_15;
          }
          v10 = *(_QWORD *)(a1 + 56);
        }
        else
        {
          NextHopAndSource = IppValidateSetAllRouteParameters(
                               *(_DWORD *)(a1 + 48),
                               v8,
                               (__int64)v4,
                               v1 + 4,
                               *(_BYTE *)(v1 + 8),
                               v1 + 12,
                               *(_BYTE *)(v1 + 16),
                               0,
                               (_DWORD *)v19,
                               (char *)(v1 + 40),
                               0LL,
                               (__int64 *)(a1 + 56));
          if ( NextHopAndSource < 0 )
          {
LABEL_15:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v16);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v2 = (_DWORD *)v20;
LABEL_16:
            if ( v4 )
            {
              IppDereferenceSubInterface((PVOID)v4);
            }
            if ( v2 )
            {
              if ( *v2 == 1634496585 )
              {
                IppDereferenceLocalAddress((__int64)v2);
              }
              else if ( *v2 == 1701736521 )
              {
                IppDereferenceNeighbor((__int64)v2);
              }
            }
            return (unsigned int)NextHopAndSource;
          }
          v10 = *(_QWORD *)(a1 + 56);
        }
        IppCommitSetAllRouteParameters(*(_DWORD *)(a1 + 48), *(_QWORD *)v8, v10, (char *)v19);
        goto LABEL_15;
      }
LABEL_35:
      NextHopAndSource = -1073741275;
      goto LABEL_16;
    }
  }
  return 3221226021LL;
}
