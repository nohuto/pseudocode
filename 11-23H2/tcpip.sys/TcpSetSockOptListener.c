/*
 * XREFs of TcpSetSockOptListener
 * Callers:
 *     TcpTlListenerIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     InetInspectFirewallSystemPort
 *     InetInspectSocketOption
 *     InetInspectSocketPropertyValue
 *     InetResolveSetSockOptSs
 *     InetSetSessionInformationAf
 *     McTemplateK0pqqqbr3_EtwWriteTransfer
 *     QimInspectAssociateQoS
 *     QimInspectSetQoS
 *     TcpDereferenceListener
 *     TcpHandleSockOptSioWakeListener
 *     TcpSetSioLevelOption
 *     TcpSetSockOptListenerSetSessionInfoComplete
 *     TcpSetSoLevelOption
 *     TcpSetTcpLevelOption
 *     WfpAleQueryOrInsertEndpointHandle
 */

__int64 __fastcall TcpSetSockOptListener(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        char *a6,
        unsigned __int64 a7,
        __int64 *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  __int16 v12; // r9
  __int64 v13; // rdx
  int v14; // ebx
  int *v15; // rcx
  __int64 *v16; // rdx
  _QWORD *Pool2; // rax
  __int64 *v18; // r9
  __int64 *v19; // rdx
  int v20; // eax
  int v22; // eax
  __int64 v23; // rcx
  __int64 *v24; // rsi
  __int64 v25; // rcx
  int v26; // eax
  char v27; // al
  char v28; // cl
  char v29; // [rsp+20h] [rbp-120h]
  int v30; // [rsp+C0h] [rbp-80h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-78h] BYREF
  __int64 *v32; // [rsp+E0h] [rbp-60h]
  __int64 v33; // [rsp+E8h] [rbp-58h] BYREF
  _QWORD *v34; // [rsp+F0h] [rbp-50h]
  _DWORD *v35; // [rsp+F8h] [rbp-48h] BYREF
  __int64 *v36; // [rsp+100h] [rbp-40h]
  __int64 *v37; // [rsp+108h] [rbp-38h] BYREF
  PVOID P; // [rsp+110h] [rbp-30h]
  __int64 v39; // [rsp+118h] [rbp-28h]
  __int64 v40; // [rsp+120h] [rbp-20h]
  GUID v41; // [rsp+128h] [rbp-18h] BYREF

  v32 = a8;
  v40 = a3;
  v39 = a2;
  v34 = a10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    *(_QWORD *)v41.Data4 = 0LL;
    *(_QWORD *)&v41.Data1 = a1;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_SETSOCKOPT,
      &v41,
      a1,
      a4,
      a5,
      a6 != 0LL ? a7 : 0,
      a6);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
  while ( *(_DWORD *)(a1 + 16) )
  {
    ;
  }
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
    {
      goto LABEL_65;
    }
    v22 = TcpSetSoLevelOption((_BYTE *)(a1 + 232), a5, (int *)a6, a7, 0LL);
    goto LABEL_31;
  }
  if ( a4 != 65532 )
  {
    if ( a4 != 41 || a5 != 27 )
    {
LABEL_11:
      v12 = *(_WORD *)(a1 + 112);
      v13 = *(_QWORD *)(a1 + 40);
      v29 = (*(_DWORD *)(a1 + 28) & 8) != 0;
      v35 = 0LL;
      v37 = 0LL;
      v33 = 0LL;
      v14 = InetResolveSetSockOptSs(
              (_QWORD *)(a1 + 272),
              v13,
              (__int64)&TcpInetTransport,
              v12,
              v29,
              a4,
              &v33,
              &v37,
              &v35,
              0LL);
      if ( v14 >= 0 && (!a4 || a4 == 41) && a5 == 23 )
      {
        v14 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 80), (int *)a6, a7);
      }
      v15 = *(int **)(a1 + 88);
      if ( v15 )
      {
        v16 = 0LL;
        v30 = *v15;
        if ( v33 == *(_QWORD *)(a1 + 40) )
        {
          v16 = *(__int64 **)(a1 + 88);
        }
        v36 = v16;
      }
      else
      {
        v36 = 0LL;
        v30 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v14 >= 0 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'WLcT');
        P = Pool2;
        if ( Pool2 )
        {
          Pool2[1] = a1;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
          v18 = v36;
          v19 = v37;
          Pool2[2] = v39;
          Pool2[3] = v40;
          v20 = InetSetSessionInformationAf(
                  v33,
                  v19,
                  *(__int64 **)(a1 + 80),
                  v18,
                  v30,
                  *(_QWORD *)(a1 + 96),
                  0LL,
                  (__int64 *)TcpSetSockOptListenerSetSessionInfoComplete,
                  Pool2,
                  a4,
                  a5,
                  (__int64 *)a6,
                  a7,
                  v32,
                  a9,
                  v34,
                  v35,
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
              {
                ;
              }
              v27 = *(_BYTE *)(a1 + 267) | 4;
              *(_BYTE *)(a1 + 267) = v27;
              if ( (unsigned __int8)*a6 < 2u )
              {
                v28 = 2;
              }
              else
              {
                v28 = 0;
              }
              *(_BYTE *)(a1 + 267) = v28 | v27 & 0xFD;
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
LABEL_65:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)-1073741256;
  }
  if ( a5 + 1744830448 <= 1 || a5 == -1744830460 || a5 == -1744830164 )
  {
    goto LABEL_64;
  }
  if ( a5 + 1744830446 <= 2 )
  {
    v14 = -1073741637;
    goto LABEL_32;
  }
  if ( a5 + 1744830442 <= 2 || a5 == -1744830234 )
  {
LABEL_64:
    v22 = TcpSetSioLevelOption(a1 + 232, a5, a6, a7, (__int64)v32, a9, 0LL);
    goto LABEL_31;
  }
  if ( a5 == -2013265909 || a5 == -2013265894 )
  {
    if ( *(_QWORD *)(a1 + 80) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v25 = *(_QWORD *)(a1 + 80);
      if ( a5 == -2013265909 )
      {
        v26 = QimInspectSetQoS(v25, (__int64)a6, a7);
      }
      else
      {
        v26 = QimInspectAssociateQoS(v25, (__int64)a6, a7);
      }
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
    return (unsigned int)InetInspectSocketOption(a1, *(_QWORD *)(a1 + 80), a5, (__int16 *)a6, a7, v32, a9, a10);
  }
  if ( a5 != 1476395213 )
  {
    if ( a5 != -1744830232 )
    {
      goto LABEL_11;
    }
    v22 = TcpHandleSockOptSioWakeListener(a1, (int *)a6, a7, &LockHandle);
    goto LABEL_31;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v23 = *(_QWORD *)(a1 + 80);
  v14 = 0;
  if ( v23 && a9 >= 8 && (v24 = v32) != 0LL )
  {
    *v24 = WfpAleQueryOrInsertEndpointHandle(v23);
    if ( v34 )
    {
      *v34 = 8LL;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v14;
}
