/*
 * XREFs of Ipv4SetAllRouteParameters @ 0x1C0094510
 * Callers:
 *     <none>
 * Callees:
 *     IppCommitSetAllRouteParameters @ 0x1C000648C (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0006834 (IppValidateSetAllRouteParameters.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0044484 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindCompartmentById @ 0x1C0071160 (IppFindCompartmentById.c)
 *     IppFindSubInterfaceByLuid @ 0x1C007F6E8 (IppFindSubInterfaceByLuid.c)
 *     Ipv4pValidateRouteKey @ 0x1C009443C (Ipv4pValidateRouteKey.c)
 *     IppDereferenceSubInterface @ 0x1C00955D8 (IppDereferenceSubInterface.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C009B758 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0174D34 (IppCancelSetAllRouteParameters.c)
 *     IppFindNextHopAndSource @ 0x1C0175A2C (IppFindNextHopAndSource.c)
 */

__int64 __fastcall Ipv4SetAllRouteParameters(__int64 a1)
{
  __int64 v1; // r12
  _DWORD *v2; // r14
  int v3; // edi
  void *v4; // r13
  bool v5; // zf
  _QWORD *SubInterfaceByLuid; // rax
  __int64 *v8; // r15
  int v9; // ecx
  __int64 v10; // r8
  int v12; // edx
  volatile signed __int32 *CompartmentById; // r14
  int v14; // ecx
  int v15; // ecx
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+60h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+Fh] BYREF
  char v18; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v19; // [rsp+D8h] [rbp+6Fh]
  __int64 v20; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v21; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0LL;
  v3 = 0;
  v4 = 0LL;
  v5 = *(_DWORD *)(a1 + 48) == 4;
  v19 = *(_QWORD *)(a1 + 32);
  v20 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v16, 0, sizeof(v16));
  if ( v5 )
    return 3221225474LL;
  if ( *(_DWORD *)(a1 + 52) > 1u )
    goto LABEL_35;
  if ( !Ipv4pValidateRouteKey(v1) )
    return 3221225485LL;
  if ( *(_QWORD *)(v1 + 24) )
  {
    SubInterfaceByLuid = (_QWORD *)IppFindSubInterfaceByLuid((__int64)&Ipv4Global, v1 + 24, (_QWORD *)(v1 + 32));
    v4 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v8 = (__int64 *)SubInterfaceByLuid[1];
      if ( *(_DWORD *)v1 && *(_DWORD *)v1 != *(_DWORD *)*v8 )
      {
        IppDereferenceSubInterface(SubInterfaceByLuid);
        return 3221225485LL;
      }
      goto LABEL_7;
    }
  }
  else
  {
    v12 = *(_DWORD *)v1;
    v21 = 0LL;
    CompartmentById = IppFindCompartmentById((__int64)&Ipv4Global, v12);
    if ( CompartmentById )
    {
      v3 = ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64, __int64, __int64, __int64))IppFindNextHopAndSource)(
             (_DWORD)CompartmentById,
             0,
             (int)v1 + 40,
             scopeid_unspecified.0,
             0LL,
             (__int64)&v20,
             (__int64)&v21,
             0LL,
             (__int64)&v18);
      IppDereferenceCompartment((PVOID)CompartmentById);
      if ( v3 < 0 )
        return (unsigned int)v3;
      IppDereferenceLocalAddress(v21);
      v2 = (_DWORD *)v20;
      v8 = *(__int64 **)(v20 + 8);
LABEL_7:
      if ( v8 && IppIsCompartmentAccessibleByThread(*v8, 0LL, 1) )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8 + 49, &LockHandle);
        while ( *((_DWORD *)v8 + 100) )
          ;
        RtlAcquireScalableWriteLockAtDpcLevel(*v8 + 192, &v16);
        v9 = *(_DWORD *)(a1 + 52);
        if ( v9 )
        {
          v14 = v9 - 1;
          if ( !v14 )
          {
            v3 = IppValidateSetAllRouteParameters(
                   *(_DWORD *)(a1 + 48),
                   (__int64)v8,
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
              IppCancelSetAllRouteParameters(*(unsigned int *)(a1 + 48), *v8, *(_QWORD *)(a1 + 56));
            else
              v3 = -1073741811;
            goto LABEL_15;
          }
          v10 = *(_QWORD *)(a1 + 56);
        }
        else
        {
          v3 = IppValidateSetAllRouteParameters(
                 *(_DWORD *)(a1 + 48),
                 (__int64)v8,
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
          if ( v3 < 0 )
          {
LABEL_15:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v16);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v2 = (_DWORD *)v20;
LABEL_16:
            if ( v4 )
              IppDereferenceSubInterface(v4);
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
            return (unsigned int)v3;
          }
          v10 = *(_QWORD *)(a1 + 56);
        }
        IppCommitSetAllRouteParameters(*(_DWORD *)(a1 + 48), *v8, v10, (char *)v19);
        goto LABEL_15;
      }
LABEL_35:
      v3 = -1073741275;
      goto LABEL_16;
    }
  }
  return 3221226021LL;
}
