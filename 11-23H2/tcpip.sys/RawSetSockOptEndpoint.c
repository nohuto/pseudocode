/*
 * XREFs of RawSetSockOptEndpoint
 * Callers:
 *     RawTlProviderIoControlEndpoint
 * Callees:
 *     __security_check_cookie
 *     InetInspectFirewallSystemPort
 *     InetInspectSocketOption
 *     InetInspectSocketPropertyValue
 *     InetResolveSetSockOptSs
 *     InetSetSessionInformationAf
 *     McTemplateK0pqqqbr3_EtwWriteTransfer
 *     RawSetSockOptEndpointSetSessionInfoComplete
 *     WfpAleQueryOrInsertEndpointHandle
 */

__int64 __fastcall RawSetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int *a6,
        __int64 a7,
        __int64 *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  int v12; // edx
  __int16 v13; // r8
  int v14; // ebx
  int *v15; // rcx
  KSPIN_LOCK v16; // rdx
  __int64 *Pool2; // rax
  __int64 *v18; // r13
  __int64 *v19; // r9
  __int64 *v20; // rdx
  __int64 v21; // rcx
  int v23; // ecx
  int v24; // eax
  unsigned int v25; // ecx
  int v26; // edx
  __int64 v27; // rcx
  __int64 *v28; // rsi
  int v30; // [rsp+C4h] [rbp-7Ch]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-78h] BYREF
  __int64 *v32; // [rsp+E0h] [rbp-60h]
  __int64 v33; // [rsp+E8h] [rbp-58h] BYREF
  _DWORD *v34; // [rsp+F0h] [rbp-50h] BYREF
  __int64 *v35; // [rsp+F8h] [rbp-48h]
  __int64 *v36; // [rsp+100h] [rbp-40h] BYREF
  _QWORD *v37; // [rsp+108h] [rbp-38h]
  __int64 v38; // [rsp+110h] [rbp-30h]
  __int64 v39; // [rsp+118h] [rbp-28h]
  GUID v40; // [rsp+120h] [rbp-20h] BYREF

  v32 = a8;
  v39 = a3;
  v38 = a2;
  v37 = a10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    *(_QWORD *)v40.Data4 = 0LL;
    *(_QWORD *)&v40.Data1 = SpinLock;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_SETSOCKOPT,
      &v40,
      SpinLock,
      a4,
      a5,
      a6 != 0LL ? a7 : 0,
      a6);
  }
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
  {
    ;
  }
  if ( a4 == 41 )
  {
    if ( a5 == 27 )
    {
      if ( a7 )
      {
        v26 = *((_DWORD *)SpinLock + 6);
        if ( (v26 & 1) != 0 )
        {
          v14 = -1073741256;
          goto LABEL_35;
        }
        v25 = v26 & 0xFFFFFFF7 | (*(_BYTE *)a6 != 0 ? 8 : 0);
        goto LABEL_34;
      }
      goto LABEL_40;
    }
    if ( a5 != 2 )
    {
      goto LABEL_15;
    }
  }
  else if ( a4 || a5 != 2 )
  {
    goto LABEL_8;
  }
  if ( (SpinLock[3] & 0x800) == 0 )
  {
    v14 = -1073741790;
    goto LABEL_35;
  }
LABEL_8:
  if ( a4 == 0xFFFF )
  {
    switch ( a5 )
    {
      case 32:
        if ( a7 )
        {
          v23 = *(_BYTE *)a6 != 0 ? 0x20 : 0;
          v24 = SpinLock[3] & 0xFFFFFFDF;
          goto LABEL_33;
        }
LABEL_40:
        v14 = -1073741306;
        goto LABEL_35;
      case 4:
        if ( a7 )
        {
          v23 = *(_BYTE *)a6 != 0 ? 0x80 : 0;
          v24 = SpinLock[3] & 0xFFFFFF7F;
LABEL_33:
          v25 = v24 | v23;
LABEL_34:
          *((_DWORD *)SpinLock + 6) = v25;
          v14 = 0;
LABEL_35:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)v14;
        }
        goto LABEL_40;
      case -5:
        if ( a7 )
        {
          v23 = *(_BYTE *)a6 != 0 ? 0x100 : 0;
          v24 = SpinLock[3] & 0xFFFFFEFF;
          goto LABEL_33;
        }
        goto LABEL_40;
      case 12292:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741637;
      case 16:
        if ( a7 )
        {
          v23 = *(_BYTE *)a6 != 0 ? 0x200 : 0;
          v24 = SpinLock[3] & 0xFFFFFDFF;
          goto LABEL_33;
        }
        goto LABEL_40;
    }
LABEL_15:
    v12 = *((_DWORD *)SpinLock + 6);
    v34 = 0LL;
    v36 = 0LL;
    v33 = 0LL;
    if ( (v12 & 1) != 0 )
    {
      v13 = *((_WORD *)SpinLock + 52);
    }
    else
    {
      v13 = *(_WORD *)(SpinLock[7] + 24);
      if ( v13 == 23 && (v12 & 8) == 0 )
      {
        v13 = 0;
      }
    }
    v14 = InetResolveSetSockOptSs(
            SpinLock + 21,
            SpinLock[7],
            (__int64)&RawInetTransport,
            v13,
            (v12 & 0x10) != 0,
            a4,
            &v33,
            &v36,
            &v34,
            0LL);
    if ( v14 >= 0 && (!a4 || a4 == 41) && a5 == 23 )
    {
      v14 = InetInspectSocketPropertyValue(SpinLock[11], a6, a7);
    }
    v15 = (int *)SpinLock[12];
    if ( v15 )
    {
      v16 = 0LL;
      v30 = *v15;
      if ( v33 == SpinLock[7] )
      {
        v16 = SpinLock[12];
      }
      v35 = (__int64 *)v16;
    }
    else
    {
      v35 = 0LL;
      v30 = 1;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v14 >= 0 )
    {
      Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'WEaR');
      v18 = Pool2;
      if ( Pool2 )
      {
        Pool2[1] = (__int64)SpinLock;
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
        v19 = v35;
        v20 = v36;
        v21 = v33;
        Pool2[2] = v38;
        Pool2[3] = v39;
        v14 = InetSetSessionInformationAf(
                v21,
                v20,
                (__int64 *)SpinLock[11],
                v19,
                v30,
                SpinLock[14],
                0LL,
                (__int64 *)RawSetSockOptEndpointSetSessionInfoComplete,
                Pool2,
                a4,
                a5,
                (__int64 *)a6,
                a7,
                v32,
                a9,
                v37,
                v34,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
        if ( v14 != 259 )
        {
          RawSetSockOptEndpointSetSessionInfoComplete((void (__fastcall **)(_QWORD))v18);
          return 259;
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    return (unsigned int)v14;
  }
  if ( a4 != 65532 )
  {
    goto LABEL_15;
  }
  if ( a5 == -1744830430 )
  {
    v14 = InetInspectFirewallSystemPort(SpinLock[11], a6, a7);
    goto LABEL_35;
  }
  if ( (unsigned int)(a5 + 1744830262) <= 1 || a5 == -1744830264 || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)InetInspectSocketOption(
                           (unsigned __int64)SpinLock,
                           SpinLock[11],
                           a5,
                           (__int16 *)a6,
                           a7,
                           v32,
                           a9,
                           a10);
  }
  if ( a5 != 1476395213 )
  {
    goto LABEL_15;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v27 = SpinLock[11];
  v14 = 0;
  if ( v27 && a9 >= 8 && (v28 = v32) != 0LL )
  {
    *v28 = WfpAleQueryOrInsertEndpointHandle(v27);
    if ( a10 )
    {
      *a10 = 8LL;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v14;
}
