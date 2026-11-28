/*
 * XREFs of RawSetSockOptEndpoint @ 0x1C00A1EC4
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C00A1E20 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetInspectSocketOption @ 0x1C00882DC (InetInspectSocketOption.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C00A2260 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     InetResolveSetSockOptSs @ 0x1C00A26A4 (InetResolveSetSockOptSs.c)
 *     InetInspectSocketPropertyValue @ 0x1C00AAAD4 (InetInspectSocketPropertyValue.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C00AD5C8 (WfpAleQueryOrInsertEndpointHandle.c)
 *     InetSetSessionInformationAf @ 0x1C00AF378 (InetSetSessionInformationAf.c)
 *     InetInspectFirewallSystemPort @ 0x1C00B52C8 (InetInspectFirewallSystemPort.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x1C0134CF8 (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 */

__int64 __fastcall RawSetSockOptEndpoint(
        __int64 SpinLock,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        _BYTE *a6,
        __int64 a7,
        _QWORD *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  int v12; // edx
  unsigned __int16 v13; // ax
  int v14; // ebx
  int *v15; // rcx
  KSPIN_LOCK v16; // r13
  _QWORD *Pool2; // rax
  void *v18; // r13
  int v19; // r9d
  int v20; // edx
  int v21; // ecx
  int v23; // ecx
  unsigned int v24; // eax
  unsigned int v25; // ecx
  int v26; // edx
  KSPIN_LOCK v27; // rcx
  _QWORD *v28; // rsi
  int v29; // [rsp+C0h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-78h] BYREF
  int v31; // [rsp+E0h] [rbp-60h]
  _QWORD *v32; // [rsp+E8h] [rbp-58h]
  __int64 v33; // [rsp+F0h] [rbp-50h] BYREF
  _QWORD *v34; // [rsp+F8h] [rbp-48h]
  __int64 v35; // [rsp+100h] [rbp-40h] BYREF
  KSPIN_LOCK v36; // [rsp+108h] [rbp-38h]
  __int64 v37; // [rsp+110h] [rbp-30h] BYREF
  __int64 v38; // [rsp+118h] [rbp-28h]
  __int64 v39; // [rsp+120h] [rbp-20h]
  _QWORD v40[2]; // [rsp+128h] [rbp-18h] BYREF

  v32 = a8;
  v31 = a4;
  v39 = a3;
  v38 = a2;
  v34 = a10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
  {
    v40[1] = 0LL;
    v40[0] = SpinLock;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SETSOCKOPT,
      (unsigned int)v40,
      SpinLock,
      a4,
      a5,
      a6 != 0LL ? a7 : 0,
      (__int64)a6);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *(_DWORD *)(SpinLock + 8) )
    ;
  if ( a4 == 41 )
  {
    if ( a5 == 27 )
    {
      if ( a7 )
      {
        v26 = *(_DWORD *)(SpinLock + 24);
        if ( (v26 & 1) != 0 )
        {
          v14 = -1073741256;
          goto LABEL_35;
        }
        v25 = v26 & 0xFFFFFFF7 | (*a6 != 0 ? 8 : 0);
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
  if ( (*(_DWORD *)(SpinLock + 24) & 0x800) == 0 )
  {
    v14 = -1073741790;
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
          v23 = *a6 != 0 ? 0x20 : 0;
          v24 = *(_DWORD *)(SpinLock + 24) & 0xFFFFFFDF;
          goto LABEL_33;
        }
LABEL_40:
        v14 = -1073741306;
        goto LABEL_35;
      case 4u:
        if ( a7 )
        {
          v23 = *a6 != 0 ? 0x80 : 0;
          v24 = *(_DWORD *)(SpinLock + 24) & 0xFFFFFF7F;
LABEL_33:
          v25 = v24 | v23;
LABEL_34:
          *(_DWORD *)(SpinLock + 24) = v25;
          v14 = 0;
LABEL_35:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)v14;
        }
        goto LABEL_40;
      case 0xFFFFFFFB:
        if ( a7 )
        {
          v23 = *a6 != 0 ? 0x100 : 0;
          v24 = *(_DWORD *)(SpinLock + 24) & 0xFFFFFEFF;
          goto LABEL_33;
        }
        goto LABEL_40;
      case 0x3004u:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741637;
      case 0x10u:
        if ( a7 )
        {
          v23 = *a6 != 0 ? 0x200 : 0;
          v24 = *(_DWORD *)(SpinLock + 24) & 0xFFFFFDFF;
          goto LABEL_33;
        }
        goto LABEL_40;
    }
LABEL_15:
    v12 = *(_DWORD *)(SpinLock + 24);
    v35 = 0LL;
    v37 = 0LL;
    v33 = 0LL;
    if ( (v12 & 1) != 0 )
    {
      v13 = *(_WORD *)(SpinLock + 104);
    }
    else if ( *(_WORD *)(*(_QWORD *)(SpinLock + 56) + 24LL) != 23 || (v12 & 8) != 0 )
    {
      v13 = *(_WORD *)(*(_QWORD *)(SpinLock + 56) + 24LL);
    }
    else
    {
      v13 = 0;
    }
    v14 = InetResolveSetSockOptSs(
            (int)SpinLock + 168,
            *(_QWORD *)(SpinLock + 56),
            (unsigned int)&RawInetTransport,
            v13,
            (v12 & 0x10) != 0,
            a4,
            (__int64)&v33,
            (__int64)&v37,
            (__int64)&v35,
            0LL);
    if ( v14 >= 0 && (!a4 || a4 == 41) && a5 == 23 )
      v14 = InetInspectSocketPropertyValue(*(_QWORD *)(SpinLock + 88), a6, a7);
    v15 = *(int **)(SpinLock + 96);
    if ( v15 )
    {
      v16 = 0LL;
      v29 = *v15;
      if ( v33 == *(_QWORD *)(SpinLock + 56) )
        v16 = *(_QWORD *)(SpinLock + 96);
      v36 = v16;
    }
    else
    {
      v36 = 0LL;
      v29 = 1;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v14 >= 0 )
    {
      Pool2 = (_QWORD *)ExAllocatePool2(64LL, 88LL, 1464164690LL);
      v18 = Pool2;
      if ( Pool2 )
      {
        Pool2[1] = SpinLock;
        _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 16));
        v19 = v36;
        v20 = v37;
        v21 = v33;
        Pool2[2] = v38;
        Pool2[3] = v39;
        v14 = InetSetSessionInformationAf(
                v21,
                v20,
                *(_QWORD *)(SpinLock + 88),
                v19,
                v29,
                *(_QWORD *)(SpinLock + 112),
                0LL,
                (__int64)RawSetSockOptEndpointSetSessionInfoComplete,
                (__int64)Pool2,
                v31,
                a5,
                (__int64)a6,
                a7,
                (__int64)v32,
                a9,
                (__int64)v34,
                v35,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
        if ( v14 != 259 )
        {
          RawSetSockOptEndpointSetSessionInfoComplete(v18);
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
    goto LABEL_15;
  if ( a5 == -1744830430 )
  {
    v14 = InetInspectFirewallSystemPort(*(_QWORD *)(SpinLock + 88), a6, a7);
    goto LABEL_35;
  }
  if ( a5 + 1744830262 <= 1 || a5 == -1744830264 || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)InetInspectSocketOption(
                           SpinLock,
                           *(KSPIN_LOCK **)(SpinLock + 88),
                           a5,
                           (__int64)a6,
                           a7,
                           (__int64)v32,
                           a9,
                           (__int64)a10);
  }
  if ( a5 != 1476395213 )
    goto LABEL_15;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v27 = *(_QWORD *)(SpinLock + 88);
  v14 = 0;
  if ( v27 && a9 >= 8 && (v28 = v32) != 0LL )
  {
    *v28 = WfpAleQueryOrInsertEndpointHandle(v27);
    if ( v34 )
      *v34 = 8LL;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v14;
}
