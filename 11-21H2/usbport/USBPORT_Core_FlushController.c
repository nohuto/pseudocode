/*
 * XREFs of USBPORT_Core_FlushController @ 0x1C0010164
 * Callers:
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C0001C30 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORT_SuspendController @ 0x1C0013C58 (USBPORT_SuspendController.c)
 * Callees:
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000867C (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0010468 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C00104A8 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_iDereferenceEndpoint @ 0x1C00105B0 (USBPORT_iDereferenceEndpoint.c)
 *     USBPORT_iReferenceEndpoint @ 0x1C0010740 (USBPORT_iReferenceEndpoint.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0010FF4 (USBPORT_Core_SyncAbortEndpoint.c)
 */

__int64 **__fastcall USBPORT_Core_FlushController(_QWORD *Object)
{
  int *v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 **v5; // rsi
  __int64 *v6; // rdi
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 **v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 **result; // rax
  __int64 v16; // rdx
  __int64 *v17; // rsi
  __int64 *v18; // rax
  __int64 v19; // rdx
  __int64 *v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 *v25; // rcx
  __int64 *v26; // [rsp+30h] [rbp-10h] BYREF
  __int64 **v27; // [rsp+38h] [rbp-8h]
  char v28; // [rsp+70h] [rbp+30h] BYREF

  v1 = (int *)Object[8];
  v28 = 0;
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  USBPORT_AcquireEpListLock(Object, &v28);
  v3 = Object[8];
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v4 = 828793704;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
    v3 = Object[8];
  }
  v5 = (__int64 **)(v1 + 1148);
  v27 = &v26;
  v26 = (__int64 *)&v26;
  v6 = *v5;
  if ( *(_QWORD *)(v3 + 40) )
  {
    v7 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v7 = 1046897512;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = v6;
    *(_QWORD *)(v7 + 24) = v5;
  }
  while ( 1 )
  {
    v10 = Object[8];
    if ( v6 == (__int64 *)v5 )
      break;
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v11 = 845570920;
      *(_QWORD *)(v11 + 8) = v6;
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)(v11 + 24) = 0LL;
    }
    v12 = v6 + 73;
    if ( (int)USBPORT_iReferenceEndpoint((_DWORD)Object, (_DWORD)v6, (int)v6 + 584, (_DWORD)v6, 1667649605) >= 0 )
    {
      if ( (v6[4] & 2) != 0 )
      {
        v13 = *v12;
        *v12 = 0LL;
        USBPORT_iDereferenceEndpoint(Object, v13);
      }
      else
      {
        v8 = v6 + 43;
        if ( *((_DWORD *)v6 + 108) == 2 )
        {
          v9 = v27;
          if ( *v27 != (__int64 *)&v26 )
            goto LABEL_29;
          v6[44] = (__int64)v27;
          *v8 = (__int64)&v26;
          *v9 = v8;
          v27 = (__int64 **)(v6 + 43);
        }
        else
        {
          v25 = v26;
          if ( (__int64 **)v26[1] != &v26 )
LABEL_29:
            __fastfail(3u);
          *v8 = (__int64)v26;
          v6[44] = (__int64)&v26;
          v25[1] = (__int64)v8;
          v26 = v6 + 43;
        }
      }
    }
    v6 = (__int64 *)*v6;
  }
  if ( *(_QWORD *)(v10 + 40) )
  {
    v14 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v14 = 1013343080;
    *(_QWORD *)(v14 + 8) = 0LL;
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_QWORD *)(v14 + 24) = 0LL;
  }
  while ( 1 )
  {
    LOBYTE(v10) = v28;
    USBPORT_ReleaseEpListLock(Object, v10);
    result = &v26;
    if ( v26 == (__int64 *)&v26 )
      return result;
    USBPORT_AcquireEpListLock(Object, &v28);
    v17 = v26;
    if ( (__int64 **)v26[1] != &v26 )
      goto LABEL_29;
    v18 = (__int64 *)*v26;
    if ( *(__int64 **)(*v26 + 8) != v26 )
      goto LABEL_29;
    LOBYTE(v16) = v28;
    v26 = (__int64 *)*v26;
    v18[1] = (__int64)&v26;
    USBPORT_ReleaseEpListLock(Object, v16);
    v19 = Object[8];
    v20 = v17 - 43;
    if ( *(_QWORD *)(v19 + 40) )
    {
      v21 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v21 = 862348136;
      *(_QWORD *)(v21 + 8) = v20;
      *(_QWORD *)(v21 + 16) = 0LL;
      *(_QWORD *)(v21 + 24) = 0LL;
    }
    USBPORT_AssertSig((ULONG_PTR)(v17 - 43), *((_DWORD *)v20 + 4), 0x50456368u);
    if ( (unsigned int)USBPORT_SetGlobalEndpointStateAndWait((__int64)Object, (ULONG_PTR)(v17 - 43), 5u, 2) != 7 )
    {
      USBPORT_Core_SyncAbortEndpoint(Object, (_DWORD)v17 - 344);
      v22 = Object[8];
      if ( *(_QWORD *)(v22 + 40) )
      {
        v23 = *(_QWORD *)(v22 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
        *(_DWORD *)v23 = 879125352;
        *(_QWORD *)(v23 + 8) = v20;
        *(_QWORD *)(v23 + 16) = 0LL;
        *(_QWORD *)(v23 + 24) = 0LL;
      }
    }
    USBPORT_AcquireEpListLock(Object, &v28);
    v24 = v20[73];
    v20[73] = 0LL;
    v20[44] = 0LL;
    *v17 = 0LL;
    USBPORT_iDereferenceEndpoint(Object, v24);
  }
}
