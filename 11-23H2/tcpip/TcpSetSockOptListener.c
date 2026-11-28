/*
 * XREFs of TcpSetSockOptListener @ 0x1C009AA50
 * Callers:
 *     TcpTlListenerIoControlEndpointCalloutRoutine @ 0x1C009A9D0 (TcpTlListenerIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     TcpSetSioLevelOption @ 0x1C0003B98 (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C0004238 (TcpSetTcpLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C00046B4 (TcpSetSoLevelOption.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C004E454 (WfpAleQueryOrInsertEndpointHandle.c)
 *     TcpDereferenceListener @ 0x1C0059370 (TcpDereferenceListener.c)
 *     InetInspectSocketPropertyValue @ 0x1C0059E40 (InetInspectSocketPropertyValue.c)
 *     InetResolveSetSockOptSs @ 0x1C009AD8C (InetResolveSetSockOptSs.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C009AEA0 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     InetSetSessionInformationAf @ 0x1C00AC5F4 (InetSetSessionInformationAf.c)
 *     InetInspectSocketOption @ 0x1C00BAE44 (InetInspectSocketOption.c)
 *     InetInspectFirewallSystemPort @ 0x1C00C1188 (InetInspectFirewallSystemPort.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x1C00DD0F8 (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1C014C758 (TcpHandleSockOptSioWakeListener.c)
 *     QimInspectAssociateQoS @ 0x1C0173E6C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0173FD8 (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptListener(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        char *a6,
        unsigned __int64 a7,
        __int64 *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  __int64 v12; // r9
  int v13; // r9d
  __int64 v14; // rdx
  int v15; // ebx
  int *v16; // rcx
  __int64 v17; // rdx
  _QWORD *Pool2; // rax
  int v19; // r9d
  int v20; // edx
  int v21; // eax
  int v23; // eax
  __int64 v24; // rcx
  __int64 *v25; // rsi
  __int64 v26; // rcx
  int v27; // eax
  char v28; // al
  char v29; // cl
  char v30; // [rsp+20h] [rbp-120h]
  int v31; // [rsp+C0h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-78h] BYREF
  __int64 *v33; // [rsp+E0h] [rbp-60h]
  __int64 v34; // [rsp+E8h] [rbp-58h] BYREF
  _QWORD *v35; // [rsp+F0h] [rbp-50h]
  __int64 v36; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v37; // [rsp+100h] [rbp-40h]
  __int64 v38; // [rsp+108h] [rbp-38h] BYREF
  PVOID P; // [rsp+110h] [rbp-30h]
  __int64 v40; // [rsp+118h] [rbp-28h]
  __int64 v41; // [rsp+120h] [rbp-20h]
  _QWORD v42[2]; // [rsp+128h] [rbp-18h] BYREF

  v33 = a8;
  v41 = a3;
  v40 = a2;
  v35 = a10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_1C021B774 && (byte_1C022270C & 4) != 0 )
  {
    v42[1] = 0LL;
    v42[0] = a1;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SETSOCKOPT,
      (unsigned int)v42,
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
    v23 = TcpSetTcpLevelOption((_BYTE *)(a1 + 232), a5, a6, a7, 0LL);
LABEL_31:
    v15 = v23;
    goto LABEL_32;
  }
  if ( a4 == 0xFFFF )
  {
    if ( ((a5 - 12293) & 0xFFFFFFFD) == 0 )
      goto LABEL_65;
    v23 = TcpSetSoLevelOption((_BYTE *)(a1 + 232), a5, (int *)a6, a7, 0LL);
    goto LABEL_31;
  }
  if ( a4 != 65532 )
  {
    if ( a4 != 41 || a5 != 27 )
    {
LABEL_11:
      v13 = *(unsigned __int16 *)(a1 + 112);
      v14 = *(_QWORD *)(a1 + 40);
      v30 = (*(_DWORD *)(a1 + 28) & 8) != 0;
      v36 = 0LL;
      v38 = 0LL;
      v34 = 0LL;
      v15 = InetResolveSetSockOptSs(
              (int)a1 + 272,
              v14,
              (unsigned int)&TcpInetTransport,
              v13,
              v30,
              a4,
              (__int64)&v34,
              (__int64)&v38,
              (__int64)&v36,
              0LL);
      if ( v15 >= 0 && (!a4 || a4 == 41) && a5 == 23 )
        v15 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 80), (int *)a6, a7);
      v16 = *(int **)(a1 + 88);
      if ( v16 )
      {
        v17 = 0LL;
        v31 = *v16;
        if ( v34 == *(_QWORD *)(a1 + 40) )
          v17 = *(_QWORD *)(a1 + 88);
        v37 = v17;
      }
      else
      {
        v37 = 0LL;
        v31 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v15 >= 0 )
      {
        Pool2 = (_QWORD *)ExAllocatePool2(64LL, 40LL, 1464623956LL);
        P = Pool2;
        if ( Pool2 )
        {
          Pool2[1] = a1;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
          v19 = v37;
          v20 = v38;
          Pool2[2] = v40;
          Pool2[3] = v41;
          v21 = InetSetSessionInformationAf(
                  v34,
                  v20,
                  *(_QWORD *)(a1 + 80),
                  v19,
                  v31,
                  *(_QWORD *)(a1 + 96),
                  0LL,
                  (__int64)TcpSetSockOptListenerSetSessionInfoComplete,
                  (__int64)Pool2,
                  a4,
                  a5,
                  (__int64)a6,
                  a7,
                  (__int64)v33,
                  a9,
                  (__int64)v35,
                  v36,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          v15 = v21;
          if ( v21 != 259 )
          {
            if ( v21 >= 0 && (!a4 || a4 == 41) && a5 == 71 )
            {
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
              while ( *(_DWORD *)(a1 + 16) )
                ;
              v28 = *(_BYTE *)(a1 + 267) | 4;
              *(_BYTE *)(a1 + 267) = v28;
              if ( (unsigned __int8)*a6 < 2u )
                v29 = 2;
              else
                v29 = 0;
              *(_BYTE *)(a1 + 267) = v29 | v28 & 0xFD;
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
      return (unsigned int)v15;
    }
LABEL_65:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)-1073741256;
  }
  if ( a5 + 1744830448 <= 1 || a5 == -1744830460 || a5 == -1744830164 )
    goto LABEL_64;
  if ( a5 + 1744830446 <= 2 )
  {
    v15 = -1073741637;
    goto LABEL_32;
  }
  if ( a5 + 1744830442 <= 2 || a5 == -1744830234 )
  {
LABEL_64:
    v23 = TcpSetSioLevelOption(a1 + 232, a5, a6, a7, (__int64)v33, a9, 0LL);
    goto LABEL_31;
  }
  if ( a5 == -2013265909 || a5 == -2013265894 )
  {
    if ( *(_QWORD *)(a1 + 80) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v26 = *(_QWORD *)(a1 + 80);
      if ( a5 == -2013265909 )
        v27 = QimInspectSetQoS(v26, a6, a7);
      else
        v27 = QimInspectAssociateQoS(v26, a6, a7);
      v15 = v27;
      TcpDereferenceListener(a1);
      return (unsigned int)v15;
    }
    v15 = -1073741808;
LABEL_32:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v15;
  }
  if ( a5 == -1744830430 )
  {
    v23 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 80), a6, a7, v12);
    goto LABEL_31;
  }
  if ( a5 + 1744830262 <= 1 || a5 == -1744830264 || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)InetInspectSocketOption(a1, *(_QWORD *)(a1 + 80), a5, a6, a7, v33, a9, a10);
  }
  if ( a5 != 1476395213 )
  {
    if ( a5 != -1744830232 )
      goto LABEL_11;
    v23 = TcpHandleSockOptSioWakeListener(a1, a6, a7, &LockHandle);
    goto LABEL_31;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v24 = *(_QWORD *)(a1 + 80);
  v15 = 0;
  if ( v24 && a9 >= 8 && (v25 = v33) != 0LL )
  {
    *v25 = WfpAleQueryOrInsertEndpointHandle(v24);
    if ( v35 )
      *v35 = 8LL;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v15;
}
