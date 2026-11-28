/*
 * XREFs of RawSetSockOptEndpoint @ 0x1C0099EB4
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C0099E10 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C004DCC4 (WfpAleQueryOrInsertEndpointHandle.c)
 *     InetInspectSocketPropertyValue @ 0x1C00596C0 (InetInspectSocketPropertyValue.c)
 *     InetResolveSetSockOptSs @ 0x1C009A60C (InetResolveSetSockOptSs.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C009A770 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     InetSetSessionInformationAf @ 0x1C00ABD74 (InetSetSessionInformationAf.c)
 *     InetInspectSocketOption @ 0x1C00BA514 (InetInspectSocketOption.c)
 *     InetInspectFirewallSystemPort @ 0x1C00C0858 (InetInspectFirewallSystemPort.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x1C00DC3B8 (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 */

__int64 __fastcall RawSetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        int *a6,
        unsigned __int64 a7,
        __int64 *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  __int64 v12; // r9
  int v13; // edx
  unsigned __int16 v14; // r8
  int v15; // ebx
  int *v16; // rcx
  KSPIN_LOCK v17; // rdx
  _QWORD *Pool2; // rax
  void *v19; // r13
  int v20; // r9d
  int v21; // edx
  int v22; // ecx
  int v24; // ecx
  int v25; // eax
  unsigned int v26; // ecx
  int v27; // edx
  __int64 v28; // rcx
  __int64 *v29; // rsi
  int v31; // [rsp+C4h] [rbp-7Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-78h] BYREF
  __int64 *v33; // [rsp+E0h] [rbp-60h]
  __int64 v34; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v35; // [rsp+F0h] [rbp-50h] BYREF
  KSPIN_LOCK v36; // [rsp+F8h] [rbp-48h]
  __int64 v37; // [rsp+100h] [rbp-40h] BYREF
  _QWORD *v38; // [rsp+108h] [rbp-38h]
  __int64 v39; // [rsp+110h] [rbp-30h]
  __int64 v40; // [rsp+118h] [rbp-28h]
  _QWORD v41[2]; // [rsp+120h] [rbp-20h] BYREF

  v33 = a8;
  v40 = a3;
  v39 = a2;
  v38 = a10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_1C021A774 && (byte_1C022174C & 4) != 0 )
  {
    v41[1] = 0LL;
    v41[0] = SpinLock;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SETSOCKOPT,
      (unsigned int)v41,
      (_DWORD)SpinLock,
      a4,
      a5,
      a6 != 0LL ? a7 : 0,
      (__int64)a6);
  }
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( a4 == 41 )
  {
    if ( a5 == 27 )
    {
      if ( a7 )
      {
        v27 = *((_DWORD *)SpinLock + 6);
        if ( (v27 & 1) != 0 )
        {
          v15 = -1073741256;
          goto LABEL_35;
        }
        v26 = v27 & 0xFFFFFFF7 | (*(_BYTE *)a6 != 0 ? 8 : 0);
        goto LABEL_34;
      }
      goto LABEL_40;
    }
    if ( a5 != 2 )
      goto LABEL_15;
  }
  else if ( a4 || a5 != 2 )
  {
    goto LABEL_8;
  }
  if ( (SpinLock[3] & 0x800) == 0 )
  {
    v15 = -1073741790;
    goto LABEL_35;
  }
LABEL_8:
  if ( a4 == 0xFFFF )
  {
    switch ( a5 )
    {
      case 0x20u:
        if ( a7 )
        {
          v24 = *(_BYTE *)a6 != 0 ? 0x20 : 0;
          v25 = SpinLock[3] & 0xFFFFFFDF;
          goto LABEL_33;
        }
LABEL_40:
        v15 = -1073741306;
        goto LABEL_35;
      case 4u:
        if ( a7 )
        {
          v24 = *(_BYTE *)a6 != 0 ? 0x80 : 0;
          v25 = SpinLock[3] & 0xFFFFFF7F;
LABEL_33:
          v26 = v25 | v24;
LABEL_34:
          *((_DWORD *)SpinLock + 6) = v26;
          v15 = 0;
LABEL_35:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)v15;
        }
        goto LABEL_40;
      case 0xFFFFFFFB:
        if ( a7 )
        {
          v24 = *(_BYTE *)a6 != 0 ? 0x100 : 0;
          v25 = SpinLock[3] & 0xFFFFFEFF;
          goto LABEL_33;
        }
        goto LABEL_40;
      case 0x3004u:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741637;
      case 0x10u:
        if ( a7 )
        {
          v24 = *(_BYTE *)a6 != 0 ? 0x200 : 0;
          v25 = SpinLock[3] & 0xFFFFFDFF;
          goto LABEL_33;
        }
        goto LABEL_40;
    }
LABEL_15:
    v13 = *((_DWORD *)SpinLock + 6);
    v35 = 0LL;
    v37 = 0LL;
    v34 = 0LL;
    if ( (v13 & 1) != 0 )
    {
      v14 = *((_WORD *)SpinLock + 52);
    }
    else
    {
      v14 = *(_WORD *)(SpinLock[7] + 24);
      if ( v14 == 23 && (v13 & 8) == 0 )
        v14 = 0;
    }
    v15 = InetResolveSetSockOptSs(
            (int)SpinLock + 168,
            SpinLock[7],
            (unsigned int)&RawInetTransport,
            v14,
            (v13 & 0x10) != 0,
            a4,
            (__int64)&v34,
            (__int64)&v37,
            (__int64)&v35,
            0LL);
    if ( v15 >= 0 && (!a4 || a4 == 41) && a5 == 23 )
      v15 = InetInspectSocketPropertyValue(SpinLock[11], a6, a7);
    v16 = (int *)SpinLock[12];
    if ( v16 )
    {
      v17 = 0LL;
      v31 = *v16;
      if ( v34 == SpinLock[7] )
        v17 = SpinLock[12];
      v36 = v17;
    }
    else
    {
      v36 = 0LL;
      v31 = 1;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v15 >= 0 )
    {
      Pool2 = (_QWORD *)ExAllocatePool2(64LL, 88LL, 1464164690LL);
      v19 = Pool2;
      if ( Pool2 )
      {
        Pool2[1] = SpinLock;
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
        v20 = v36;
        v21 = v37;
        v22 = v34;
        Pool2[2] = v39;
        Pool2[3] = v40;
        v15 = InetSetSessionInformationAf(
                v22,
                v21,
                SpinLock[11],
                v20,
                v31,
                SpinLock[14],
                0LL,
                (__int64)RawSetSockOptEndpointSetSessionInfoComplete,
                (__int64)Pool2,
                a4,
                a5,
                (__int64)a6,
                a7,
                (__int64)v33,
                a9,
                (__int64)v38,
                v35,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
        if ( v15 != 259 )
        {
          RawSetSockOptEndpointSetSessionInfoComplete(v19);
          return 259;
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    return (unsigned int)v15;
  }
  if ( a4 != 65532 )
    goto LABEL_15;
  if ( a5 == -1744830430 )
  {
    v15 = InetInspectFirewallSystemPort(SpinLock[11], a6, a7, v12);
    goto LABEL_35;
  }
  if ( a5 + 1744830262 <= 1 || a5 == -1744830264 || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)InetInspectSocketOption(SpinLock, SpinLock[11], a5, a6, a7, v33, a9, a10);
  }
  if ( a5 != 1476395213 )
    goto LABEL_15;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v28 = SpinLock[11];
  v15 = 0;
  if ( v28 && a9 >= 8 && (v29 = v33) != 0LL )
  {
    *v29 = WfpAleQueryOrInsertEndpointHandle(v28);
    if ( a10 )
      *a10 = 8LL;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v15;
}
