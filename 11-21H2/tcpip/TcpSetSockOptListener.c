/*
 * XREFs of TcpSetSockOptListener @ 0x1C00A231C
 * Callers:
 *     TcpTlListenerIoControlEndpoint @ 0x1C00A22B0 (TcpTlListenerIoControlEndpoint.c)
 * Callees:
 *     TcpSetSioLevelOption @ 0x1C004338C (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C0043A50 (TcpSetTcpLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C0043B10 (TcpSetSoLevelOption.c)
 *     InetInspectSocketOption @ 0x1C00882DC (InetInspectSocketOption.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C00A2660 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     InetResolveSetSockOptSs @ 0x1C00A26A4 (InetResolveSetSockOptSs.c)
 *     InetInspectSocketPropertyValue @ 0x1C00AAAD4 (InetInspectSocketPropertyValue.c)
 *     TcpDereferenceListener @ 0x1C00ACA8C (TcpDereferenceListener.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C00AD5C8 (WfpAleQueryOrInsertEndpointHandle.c)
 *     InetSetSessionInformationAf @ 0x1C00AF378 (InetSetSessionInformationAf.c)
 *     InetInspectFirewallSystemPort @ 0x1C00B52C8 (InetInspectFirewallSystemPort.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x1C0134CF8 (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1C013B5D0 (TcpHandleSockOptSioWakeListener.c)
 *     QimInspectAssociateQoS @ 0x1C0164E40 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0164FAC (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptListener(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        char *a6,
        unsigned __int64 a7,
        _QWORD *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  int v12; // r9d
  __int64 v13; // rdx
  int v14; // ebx
  int *v15; // rcx
  __int64 v16; // rdx
  _QWORD *Pool2; // rax
  int v18; // r9d
  int v19; // edx
  int v20; // eax
  int v22; // eax
  __int64 v23; // rcx
  _QWORD *v24; // rsi
  __int64 v25; // rcx
  int v26; // eax
  char v27; // [rsp+20h] [rbp-120h]
  int v28; // [rsp+C0h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-78h] BYREF
  _QWORD *v30; // [rsp+E0h] [rbp-60h]
  __int64 v31; // [rsp+E8h] [rbp-58h] BYREF
  _QWORD *v32; // [rsp+F0h] [rbp-50h]
  __int64 v33; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v34; // [rsp+100h] [rbp-40h]
  __int64 v35; // [rsp+108h] [rbp-38h] BYREF
  PVOID P; // [rsp+110h] [rbp-30h]
  __int64 v37; // [rsp+118h] [rbp-28h]
  __int64 v38; // [rsp+120h] [rbp-20h]
  _QWORD v39[2]; // [rsp+128h] [rbp-18h] BYREF

  v30 = a8;
  v38 = a3;
  v37 = a2;
  v32 = a10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
  {
    v39[1] = 0LL;
    v39[0] = a1;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SETSOCKOPT,
      (unsigned int)v39,
      a1,
      a4,
      a5,
      a6 != 0LL ? a7 : 0,
      (__int64)a6);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
  while ( *(_DWORD *)(a1 + 16) )
    ;
  if ( a4 == 6 )
  {
    v22 = TcpSetTcpLevelOption((_BYTE *)(a1 + 232), a5, a6, a7, 0LL);
LABEL_31:
    v14 = v22;
    goto LABEL_32;
  }
  if ( a4 == 0xFFFF )
  {
    if ( ((a5 - 12293) & 0xFFFFFFFD) == 0 )
      goto LABEL_66;
    v22 = TcpSetSoLevelOption((_BYTE *)(a1 + 232), a5, a6, a7, 0LL);
    goto LABEL_31;
  }
  if ( a4 != 65532 )
  {
    if ( a4 != 41 || a5 != 27 )
    {
LABEL_11:
      v12 = *(unsigned __int16 *)(a1 + 112);
      v13 = *(_QWORD *)(a1 + 40);
      v27 = (*(_DWORD *)(a1 + 28) & 8) != 0;
      v33 = 0LL;
      v35 = 0LL;
      v31 = 0LL;
      v14 = InetResolveSetSockOptSs(
              (int)a1 + 272,
              v13,
              (unsigned int)&TcpInetTransport,
              v12,
              v27,
              a4,
              (__int64)&v31,
              (__int64)&v35,
              (__int64)&v33,
              0LL);
      if ( v14 >= 0 && (!a4 || a4 == 41) && a5 == 23 )
        v14 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 80), a6, a7);
      v15 = *(int **)(a1 + 88);
      if ( v15 )
      {
        v16 = 0LL;
        v28 = *v15;
        if ( v31 == *(_QWORD *)(a1 + 40) )
          v16 = *(_QWORD *)(a1 + 88);
        v34 = v16;
      }
      else
      {
        v34 = 0LL;
        v28 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v14 >= 0 )
      {
        Pool2 = (_QWORD *)ExAllocatePool2(64LL, 40LL, 1464623956LL);
        P = Pool2;
        if ( Pool2 )
        {
          Pool2[1] = a1;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
          v18 = v34;
          v19 = v35;
          Pool2[2] = v37;
          Pool2[3] = v38;
          v20 = InetSetSessionInformationAf(
                  v31,
                  v19,
                  *(_QWORD *)(a1 + 80),
                  v18,
                  v28,
                  *(_QWORD *)(a1 + 96),
                  0LL,
                  (__int64)TcpSetSockOptListenerSetSessionInfoComplete,
                  (__int64)Pool2,
                  a4,
                  a5,
                  (__int64)a6,
                  a7,
                  (__int64)v30,
                  a9,
                  (__int64)v32,
                  v33,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          v14 = v20;
          if ( v20 != 259 )
          {
            if ( v20 >= 0 && (!a4 || a4 == 41) && a5 == 71 )
            {
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
              while ( *(_DWORD *)(a1 + 16) )
                ;
              *(_BYTE *)(a1 + 267) |= 4u;
              *(_BYTE *)(a1 + 267) = ((unsigned __int8)*a6 < 2u ? 2 : 0) | *(_BYTE *)(a1 + 267) & 0xFD;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
            }
            TcpSetSockOptListenerSetSessionInfoComplete(P);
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
LABEL_66:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)-1073741256;
  }
  if ( a5 + 1744830448 <= 1 || a5 == -1744830460 || a5 == -1744830164 )
  {
    if ( a5 != -1744830446 )
    {
LABEL_64:
      v22 = TcpSetSioLevelOption(a1 + 232, a5, a6, a7, (__int64)v30, a9, 0LL);
      goto LABEL_31;
    }
LABEL_65:
    v14 = -1073741637;
    goto LABEL_32;
  }
  if ( a5 + 1744830446 <= 2 )
    goto LABEL_65;
  if ( a5 + 1744830442 <= 2 || a5 == -1744830234 )
    goto LABEL_64;
  if ( a5 == -2013265909 || a5 == -2013265894 )
  {
    if ( *(_QWORD *)(a1 + 80) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v25 = *(_QWORD *)(a1 + 80);
      if ( a5 == -2013265909 )
        v26 = QimInspectSetQoS(v25, a6, a7);
      else
        v26 = QimInspectAssociateQoS(v25, a6, a7);
      v14 = v26;
      TcpDereferenceListener(a1);
      return (unsigned int)v14;
    }
    v14 = -1073741808;
LABEL_32:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v14;
  }
  if ( a5 == -1744830430 )
  {
    v22 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 80), a6, a7);
    goto LABEL_31;
  }
  if ( a5 + 1744830262 <= 1 || a5 == -1744830264 || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)InetInspectSocketOption(
                           a1,
                           *(KSPIN_LOCK **)(a1 + 80),
                           a5,
                           (__int64)a6,
                           a7,
                           (__int64)v30,
                           a9,
                           (__int64)a10);
  }
  if ( a5 != 1476395213 )
  {
    if ( a5 != -1744830232 )
      goto LABEL_11;
    v22 = TcpHandleSockOptSioWakeListener(a1, a6, a7, &LockHandle);
    goto LABEL_31;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v23 = *(_QWORD *)(a1 + 80);
  v14 = 0;
  if ( v23 && a9 >= 8 && (v24 = v30) != 0LL )
  {
    *v24 = WfpAleQueryOrInsertEndpointHandle(v23);
    if ( v32 )
      *v32 = 8LL;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v14;
}
