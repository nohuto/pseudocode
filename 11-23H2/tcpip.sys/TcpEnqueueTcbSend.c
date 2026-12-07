/*
 * XREFs of TcpEnqueueTcbSend
 * Callers:
 *     InetInspectInjectSend
 *     TcpCreateAndConnectTcbRateLimitComplete
 *     TcpDisconnectTcb
 *     TcpTlConnectionSendCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     Bbr2OnCWndEvent
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InitializeEndpointContextFromParentContext
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqp_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     McTemplateK0pzqq_EtwWriteTransfer
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer
 *     OlmQueryBindingHandleByTcb
 *     PplpLazyInitializeLookasideList
 *     SOCKADDR_SIZE
 *     TcpCleanupTcb
 *     TcpComputeRtoTcb
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpDereferenceTcb
 *     TcpipEtwTransferActivity
 *     TcpMppNppEvaluationHelper
 *     TcpTcbSend
 *     WPP_SF_q
 */

__int64 __fastcall TcpEnqueueTcbSend(PKSPIN_LOCK SpinLock, __int64 a2, char a3, LARGE_INTEGER a4, char a5, char a6)
{
  KIRQL *QuadPart; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  KIRQL v14; // si
  unsigned int v15; // ebx
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rax
  int v19; // ebx
  int v20; // eax
  ADDRESS_FAMILY v21; // r14
  KSPIN_LOCK v22; // rax
  _KPROCESS *v23; // rcx
  char ProcessId; // r12
  char *v25; // rax
  __int64 *v26; // r8
  __int64 v27; // r15
  _KPROCESS *v28; // rcx
  __int64 v29; // rbx
  char ProcessStartKey; // al
  __int64 v31; // rsi
  char v32; // di
  int v33; // r14d
  UCHAR v34; // al
  __int64 v35; // r8
  const wchar_t *v36; // rcx
  __int64 v37; // rsi
  int v38; // r14d
  int v39; // ebx
  unsigned int LockArray_high; // r12d
  unsigned __int64 v42; // rbx
  _QWORD *v43; // rax
  LARGE_INTEGER v44; // r9
  KSPIN_LOCK v45; // rsi
  unsigned __int64 v46; // r8
  __int64 v47; // rdx
  int v48; // eax
  int v49; // ecx
  unsigned __int64 v50; // rbx
  KSPIN_LOCK *v51; // rdi
  LARGE_INTEGER v52; // rax
  LARGE_INTEGER v53; // r10
  __int64 v54; // r11
  unsigned __int16 v55; // ax
  unsigned __int16 v56; // ax
  unsigned __int128 v57; // rax
  unsigned __int64 v58; // rbx
  int v59; // r11d
  char v60; // r10
  unsigned int v61; // r8d
  unsigned int v62; // ecx
  int v63; // ecx
  int v64; // ecx
  int v65; // ecx
  int v66; // ecx
  unsigned int v67; // ecx
  unsigned __int64 v68; // rcx
  KSPIN_LOCK *v69; // r14
  LARGE_INTEGER v70; // rax
  LARGE_INTEGER v71; // r10
  __int64 v72; // r11
  LARGE_INTEGER v73; // r9
  unsigned __int16 v74; // cx
  __int64 v75; // rdx
  LARGE_INTEGER v76; // rcx
  unsigned __int16 v77; // cx
  unsigned int v78; // edi
  int v79; // r11d
  bool v80; // zf
  KSPIN_LOCK v81; // rax
  unsigned int v82; // edi
  __int64 v83; // rcx
  __int64 BindingHandleByTcb; // rax
  char v85; // r8
  PKSPIN_LOCK v86; // r11
  int v87; // eax
  unsigned int v88; // ecx
  __int64 v89; // rdx
  int v90; // eax
  unsigned __int64 v91; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-A9h]
  __int64 v93; // [rsp+28h] [rbp-A1h]
  int v94; // [rsp+28h] [rbp-A1h]
  __int64 v95; // [rsp+30h] [rbp-99h]
  int v96; // [rsp+30h] [rbp-99h]
  __int64 v97; // [rsp+38h] [rbp-91h]
  int v98; // [rsp+48h] [rbp-81h]
  int v99; // [rsp+48h] [rbp-81h]
  char v100; // [rsp+70h] [rbp-59h] BYREF
  KIRQL v101; // [rsp+71h] [rbp-58h] BYREF
  char v102; // [rsp+72h] [rbp-57h]
  unsigned int v103; // [rsp+74h] [rbp-55h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-51h] BYREF
  LARGE_INTEGER v105; // [rsp+80h] [rbp-49h] BYREF
  __int64 v106; // [rsp+88h] [rbp-41h] BYREF
  GUID v107; // [rsp+90h] [rbp-39h] BYREF
  unsigned __int128 v108; // [rsp+A0h] [rbp-29h] BYREF
  unsigned __int128 v109; // [rsp+B0h] [rbp-19h] BYREF
  GUID v110; // [rsp+C0h] [rbp-9h] BYREF

  PerformanceFrequency = a4;
  v102 = a3;
  v106 = 0LL;
  QuadPart = (KIRQL *)a4.QuadPart;
  v101 = 0;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
  {
    TcpMppNppEvaluationHelper();
  }
  if ( !QuadPart )
  {
    QuadPart = &v101;
    PerformanceFrequency.QuadPart = (LONGLONG)&v101;
    v101 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v14 = v101;
    if ( a3 )
    {
      v11 = *((unsigned int *)SpinLock + 30);
      if ( (v11 & 2) != 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          WPP_SF_q(
            WPP_GLOBAL_Control->Logger,
            0xAu,
            (__int64)&WPP_5057ba738bce32ad934bfb427678dac6_Traceguids,
            SpinLock);
        }
        v15 = -1073741436;
LABEL_12:
        KeReleaseSpinLock(SpinLock, v14);
        goto LABEL_62;
      }
    }
    else
    {
      v11 = *((unsigned int *)SpinLock + 27);
      if ( (((_DWORD)v11 - 3) & 0xFFFFFFFA) != 0 || (_DWORD)v11 == 8 )
      {
        v17 = *((_DWORD *)SpinLock + 29);
        if ( (v17 & 0x200) != 0 )
        {
          v15 = -1073741299;
        }
        else
        {
          v15 = -1073741436;
          if ( (v17 & 0x400) != 0 )
          {
            v15 = -1073741247;
          }
        }
        goto LABEL_12;
      }
    }
  }
  if ( (*((_BYTE *)SpinLock + 814) & 8) != 0 )
  {
    v15 = -1073741436;
    KeReleaseSpinLock(SpinLock, *QuadPart);
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222703 & 0x10) != 0 )
    {
      *(_QWORD *)v107.Data4 = 0LL;
      *(_QWORD *)&v107.Data1 = SpinLock;
      McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_SILENTMODE, &v107, SpinLock, 1, a2);
    }
    goto LABEL_62;
  }
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v11, v10, v12, v13)
    || (v18 = *(_QWORD *)(*(_QWORD *)SpinLock[3] + 8LL), !*(_BYTE *)(v18 + 88)) )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
    {
      v108 = 0LL;
      if ( unk_1C0222702 < 0 )
      {
        v36 = L"injected";
        v96 = *((_DWORD *)SpinLock + 32) + *((_DWORD *)SpinLock + 114);
        v94 = *(_DWORD *)(a2 + 48);
        if ( !a3 )
        {
          v36 = L"posted";
        }
        v108 = (unsigned __int64)SpinLock;
        McTemplateK0pzqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SEND_POSTED,
          (const GUID *)&v108,
          SpinLock,
          v36,
          v94,
          v96);
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    if ( (SpinLock[102] & 0x400) != 0 && a5 )
    {
      v37 = SpinLock[114];
      v38 = 0;
      v100 = 0;
      if ( (*(_DWORD *)(v37 + 48) & 0x200) == 0 )
      {
        v38 = InitializeEndpointContextFromParentContext(v37);
      }
      if ( v38 >= 0 )
      {
        v39 = WfpStreamInspectSend(v37, a2, (__int64)&v100, (__int64)&v106);
      }
      else
      {
        v39 = 0;
      }
      if ( dword_1C021B774 )
      {
        v109 = 0LL;
        if ( (unk_1C022270C & 4) != 0 )
        {
          LODWORD(v95) = v39;
          LODWORD(v93) = 0;
          v109 = (unsigned __int64)SpinLock;
          McTemplateK0ppqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT,
            (const GUID *)&v109,
            SpinLock,
            v37,
            v93,
            v95,
            v38);
        }
      }
      if ( v100 )
      {
        *((_DWORD *)SpinLock + 204) &= ~0x400u;
      }
      if ( v39 != 1 )
      {
        if ( v39 != 2 || *((_DWORD *)SpinLock + 27) != 2 )
        {
          KeReleaseSpinLock(SpinLock, *QuadPart);
          if ( v39 != 2 )
          {
            TcpDereferenceTcb((__int64)SpinLock);
            v15 = -1073741790;
            goto LABEL_62;
          }
LABEL_61:
          v15 = 259;
          goto LABEL_62;
        }
        *((_WORD *)SpinLock + 62) &= ~0x400u;
LABEL_60:
        KeReleaseSpinLock(SpinLock, *QuadPart);
        goto LABEL_61;
      }
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v103 = LockArray_high;
    v42 = TcpSendRequestPool + ((unsigned __int64)(LockArray_high + 1) << 7);
    if ( !*(_BYTE *)(v42 + 176) )
    {
      PplpLazyInitializeLookasideList(TcpSendRequestPool, v42 + 64);
    }
    v43 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v42 + 64));
    v45 = (KSPIN_LOCK)v43;
    if ( !v43 )
    {
      KeReleaseSpinLock(SpinLock, *QuadPart);
      v15 = -1073741801;
      goto LABEL_62;
    }
    v46 = 0LL;
    v43[4] = *(_QWORD *)a2;
    v43[6] = *(_QWORD *)(a2 + 16);
    v43[1] = *(_QWORD *)(a2 + 32);
    v43[8] = *(_QWORD *)(a2 + 48);
    v43[3] = *(_QWORD *)(a2 + 48);
    *((_DWORD *)v43 + 4) = *(_DWORD *)(a2 + 40);
    *((_DWORD *)v43 + 10) = 1;
    *v43 = 0LL;
    *((_DWORD *)v43 + 18) = 0;
    v47 = *(_QWORD *)(a2 + 56);
    v43[12] = v47;
    *((_DWORD *)v43 + 26) = LockArray_high;
    v48 = *(_DWORD *)(a2 + 24);
    if ( v48 )
    {
      v49 = 0;
      if ( (v48 & 1) != 0 )
      {
        *(_DWORD *)(v45 + 72) = 2;
        v49 = 2;
      }
      if ( (*(_DWORD *)(a2 + 24) & 2) != 0 )
      {
        v49 |= 4u;
        *(_DWORD *)(v45 + 72) = v49;
      }
      if ( (*(_DWORD *)(a2 + 24) & 4) != 0 )
      {
        *(_DWORD *)(v45 + 72) = v49 | 8;
        *(_QWORD *)(v45 + 32) = *(_QWORD *)(a2 + 8);
      }
    }
    *(_QWORD *)(v45 + 80) = SpinLock;
    if ( v47 && Microsoft_Windows_Networking_CorrelationEnabled )
    {
      TcpipEtwTransferActivity(*(_QWORD *)(v45 + 96), (__int64)SpinLock, 10);
      v46 = 0LL;
    }
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v51 = &TimerTable[51 * LockArray_high];
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v51[3] )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v52 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v53 = PerformanceFrequency;
        v54 = *((unsigned __int16 *)v51 + 16);
        v44 = v52;
        v46 = ((1000000 * HIDWORD(v52.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + (1000000LL * v52.LowPart
             + ((1000000 * HIDWORD(v52.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
            / PerformanceFrequency.QuadPart;
        if ( (_WORD)v54 )
        {
          v55 = v54 - 1;
        }
        else
        {
          v55 = 2;
        }
        if ( (__int64)(v51[v55 + 5] - v44.QuadPart) > 0 )
        {
          v44.QuadPart = v51[v55 + 5];
        }
        v51[v54 + 5] = v44.QuadPart;
        if ( (__int64)(v51[v55 + 11] - v46) <= 0 )
        {
          v51[v54 + 11] = v46;
        }
        else
        {
          v51[v54 + 11] = v51[v55 + 11];
          v46 = v51[v55 + 11];
        }
        v51[v54 + 8] = v53.QuadPart;
        v51[v54 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v56 = *((_WORD *)v51 + 16) + 1;
        v51[2] = v46;
        v51[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *((_WORD *)v51 + 16) = v56 % 3u;
      }
      v50 = v51[2];
    }
    else
    {
      v50 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
    }
    v57 = v50 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    v58 = v50 / 0x3E8;
    if ( SpinLock[58] )
    {
      *(_QWORD *)SpinLock[59] = v45;
      v81 = SpinLock[57];
      SpinLock[59] = v45;
      SpinLock[57] = *(_QWORD *)(v45 + 64) + v81;
    }
    else
    {
      v59 = *((_DWORD *)SpinLock + 118);
      if ( v59 && v59 - (int)v58 < 0 )
      {
        v44.QuadPart = *((unsigned int *)SpinLock + 27);
        v60 = *((_BYTE *)SpinLock + 760);
        if ( (int)v44.LowPart >= 4 )
        {
          v61 = *((unsigned __int16 *)SpinLock + 393);
          *((_QWORD *)&v57 + 1) = (*((_DWORD *)SpinLock + 181) + (*((_DWORD *)SpinLock + 180) >> 3)) / 0x3E8u;
          if ( v61 <= DWORD2(v57) )
          {
            v61 = (*((_DWORD *)SpinLock + 181) + (*((_DWORD *)SpinLock + 180) >> 3)) / 0x3E8u;
          }
          v46 = v61 << v60;
          if ( DWORD2(v57) + 56 > (unsigned int)v46 )
          {
            v46 = (unsigned int)(DWORD2(v57) + 56);
          }
        }
        else
        {
          v46 = *((unsigned __int16 *)SpinLock + 394) << v60;
        }
        v62 = *((_DWORD *)SpinLock + 195);
        if ( v62 - 1 > 0xFFFFFFFD
          || (*((_QWORD *)&v57 + 1) = *((unsigned int *)SpinLock + 189), v62 >= (int)v46 + DWORD2(v57)) )
        {
          if ( (int)v44.LowPart < 4 && *((_WORD *)SpinLock + 394) == 1000 && *((_BYTE *)SpinLock + 797) == 4 )
          {
            v63 = *((_DWORD *)SpinLock + 189);
            if ( (unsigned int)(v46 + v63) > 0x5208 )
            {
              v46 = (unsigned int)(21000 - v63);
            }
          }
        }
        else
        {
          v46 = v62 - DWORD2(v57);
        }
        if ( (unsigned int)v46 > 0xEA60 )
        {
          v46 = 60000LL;
        }
        if ( (int)v58 - v59 > (unsigned int)(v46 + 10) )
        {
          *((_DWORD *)SpinLock + 29) &= ~0x80000000;
          if ( _bittest16((const signed __int16 *)SpinLock + 407, 9u) )
          {
            v64 = SpinLock[100] & 7;
            if ( v64 != 5 && (v65 = v64 - 1) != 0 && (v66 = v65 - 1) != 0 )
            {
              if ( v66 == 4 )
              {
                Bbr2OnCWndEvent((unsigned int *)SpinLock);
              }
            }
            else if ( CubicSendIdleEnabled )
            {
              v67 = HIDWORD(KeGetPcr()[1].LockArray);
              if ( (TcpStartedModules & 0x100) != 0 )
              {
                v69 = &TimerTable[51 * v67];
                if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v69[3] )
                {
                  v105.QuadPart = 0LL;
                  v70 = KeQueryPerformanceCounter(&v105);
                  v71 = v105;
                  v72 = *((unsigned __int16 *)v69 + 16);
                  v73 = v70;
                  v74 = 2;
                  v46 = ((1000000 * HIDWORD(v70.QuadPart) / (unsigned __int64)v105.QuadPart) << 32)
                      + (1000000LL * v70.LowPart
                       + ((1000000 * HIDWORD(v70.QuadPart) % (unsigned __int64)v105.QuadPart) << 32))
                      / v105.QuadPart;
                  if ( (_WORD)v72 )
                  {
                    v74 = v72 - 1;
                  }
                  v75 = v74;
                  v76.QuadPart = v69[v74 + 5];
                  if ( v76.QuadPart - v70.QuadPart > 0 )
                  {
                    v73 = v76;
                  }
                  v69[v72 + 5] = v73.QuadPart;
                  if ( (__int64)(v69[v75 + 11] - v46) <= 0 )
                  {
                    v69[v72 + 11] = v46;
                  }
                  else
                  {
                    v69[v72 + 11] = v69[v75 + 11];
                    v46 = v69[v75 + 11];
                  }
                  v69[v72 + 8] = v71.QuadPart;
                  v69[v72 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                  v77 = *((_WORD *)v69 + 16) + 1;
                  v69[2] = v46;
                  v69[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                  v44.QuadPart = v77 % 3u;
                  *((_WORD *)v69 + 16) = v77 % 3u;
                }
                v68 = v69[2];
              }
              else
              {
                v68 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
              }
              v57 = v68 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
              SpinLock[27] = v68 / 0x3E8;
            }
          }
          if ( (*((_BYTE *)SpinLock + 804) & 2) != 0 )
          {
            v78 = *((_DWORD *)SpinLock + 50);
            if ( v78 > *((_DWORD *)SpinLock + 42) * (unsigned int)*((unsigned __int16 *)SpinLock + 395) )
            {
              if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && unk_1C0222702 < 0 )
              {
                *(_QWORD *)v110.Data4 = 0LL;
                *(_QWORD *)&v110.Data1 = SpinLock;
                v99 = TcpComputeRtoTcb((__int64)SpinLock);
                LODWORD(v97) = v58;
                LODWORD(v95) = v103;
                LODWORD(v93) = v79;
                LODWORD(BugCheckParameter4) = v78;
                McTemplateK0pqqqqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_CWND_RESTART,
                  &v110,
                  SpinLock,
                  BugCheckParameter4,
                  v93,
                  v95,
                  v97,
                  *((_DWORD *)SpinLock + 118),
                  v99);
              }
              *((_DWORD *)SpinLock + 50) = *((_DWORD *)SpinLock + 42) * *((unsigned __int16 *)SpinLock + 395);
            }
          }
        }
      }
      v80 = *((_DWORD *)SpinLock + 27) == 2;
      SpinLock[58] = v45;
      SpinLock[59] = v45;
      SpinLock[57] = *(_QWORD *)(v45 + 64);
      if ( v80 && !v102 )
      {
        *((_WORD *)SpinLock + 62) &= ~0x400u;
      }
    }
    v82 = v103;
    v83 = *(_QWORD *)(SpinLock[2] + 128) + 192LL * v103;
    *(_QWORD *)(v83 + 80) += *(_QWORD *)(v45 + 64);
    if ( !SpinLock[4] || (SpinLock[102] & 0x20) != 0 )
    {
LABEL_155:
      *(_DWORD *)(v45 + 88) = v58;
      if ( SpinLock[58] == SpinLock[59] )
      {
        SpinLock[60] = v45;
        SpinLock[61] = *(_QWORD *)(v45 + 24);
        SpinLock[62] = *(_QWORD *)(v45 + 8);
        *((_DWORD *)SpinLock + 126) = *(_DWORD *)(v45 + 16);
      }
      else
      {
        if ( !SpinLock[60] )
        {
          SpinLock[60] = v45;
          SpinLock[61] = *(_QWORD *)(v45 + 24);
          SpinLock[62] = *(_QWORD *)(v45 + 8);
          *((_DWORD *)SpinLock + 126) = *(_DWORD *)(v45 + 16);
        }
        v91 = SpinLock[57] - (unsigned int)(*((_DWORD *)SpinLock + 34) - *((_DWORD *)SpinLock + 32));
        if ( (*((_BYTE *)SpinLock + 801) & 0x20) == 0
          && (*(_DWORD *)(v45 + 72) & 4) == 0
          && *((unsigned int *)SpinLock + 42) > v91
          && v91 < (unsigned __int64)*((unsigned int *)SpinLock + 39) >> 1 )
        {
          v85 = 0;
          goto LABEL_158;
        }
      }
      v85 = 1;
LABEL_158:
      v86 = SpinLock + 16;
      if ( (*(_DWORD *)(v45 + 72) & 2) != 0 )
      {
        v85 = 1;
        v87 = *((_DWORD *)SpinLock + 29);
        *((_DWORD *)SpinLock + 35) = *((_DWORD *)SpinLock + 114)
                                   + *(_DWORD *)v86
                                   - (*((unsigned __int8 *)SpinLock + 801) >> 7);
        if ( (v87 & 0x1000) == 0 )
        {
          *((_DWORD *)SpinLock + 29) = v87 | 0x3000;
        }
      }
      if ( (SpinLock[98] & 8) != 0 )
      {
        v88 = *((_DWORD *)SpinLock + 114) + *(_DWORD *)v86 - *((_DWORD *)SpinLock + 34);
        v89 = *(_QWORD *)(SpinLock[117] + 24);
        if ( *(_DWORD *)(v89 + 4) < v88 )
        {
          *(_DWORD *)(v89 + 4) = v88;
        }
      }
      if ( v85 && !a6 )
      {
        v90 = *((_DWORD *)SpinLock + 29);
        if ( (v90 & 0x200000) != 0 )
        {
          *(_BYTE *)SpinLock[70] |= 8u;
        }
        else
        {
          if ( (v90 & 0x400000) == 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
            TcpTcbSend(SpinLock, *QuadPart, v82, v58);
            if ( !*((_DWORD *)SpinLock + 26) )
            {
              KeBugCheck(0x1Cu);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
            {
              TcpCleanupTcb((__int64)SpinLock);
            }
            goto LABEL_61;
          }
          **(_BYTE **)SpinLock[83] |= 8u;
        }
      }
      goto LABEL_60;
    }
    if ( SpinLock[57] == *(_QWORD *)(v45 + 64) )
    {
      if ( (*((_BYTE *)SpinLock + 814) & 0x20) == 0 )
      {
LABEL_153:
        BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
        if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
        {
          *((_WORD *)SpinLock + 407) |= 0x20u;
        }
        goto LABEL_155;
      }
      if ( (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NetioNcmFastCheckIsAoAcCapable)(
                              v83,
                              *((_QWORD *)&v57 + 1),
                              v46,
                              (LARGE_INTEGER)v44.QuadPart) )
      {
        KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
      }
    }
    if ( (*((_BYTE *)SpinLock + 814) & 0x20) != 0 )
    {
      goto LABEL_155;
    }
    goto LABEL_153;
  }
  LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
  v15 = -1073741634;
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v18 + 10);
  if ( (unk_1C0222708 & 0x40) != 0 && dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
  {
    v19 = *((_DWORD *)SpinLock + 29) & 0x10;
    if ( v19 )
    {
      v20 = 23;
      v100 = 1;
      v21 = 23;
    }
    else
    {
      v22 = SpinLock[2];
      v100 = 0;
      v21 = *(_WORD *)(v22 + 24);
      v20 = v21;
    }
    v23 = (_KPROCESS *)SpinLock[107];
    v103 = v20;
    ProcessId = (unsigned __int8)PsGetProcessId(v23);
    v25 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(SpinLock[2] + 24),
            v19 != 0,
            1,
            *(const IN_ADDR **)(SpinLock[3] + 16),
            *(SCOPE_ID *)(SpinLock[3] + 8),
            *((_WORD *)SpinLock + 57));
    v26 = (__int64 *)SpinLock[3];
    v27 = (__int64)v25;
    v28 = (_KPROCESS *)SpinLock[107];
    *(_QWORD *)v107.Data4 = 0LL;
    *(_QWORD *)&v107.Data1 = SpinLock;
    v29 = *v26;
    ProcessStartKey = PsGetProcessStartKey(v28);
    v31 = *(_QWORD *)(v29 + 8);
    v32 = ProcessStartKey;
    v33 = SOCKADDR_SIZE(v21);
    InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v100, v29, *((_WORD *)SpinLock + 56));
    v34 = SOCKADDR_SIZE(v103);
    McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v34,
      &v107,
      1,
      (char)SpinLock,
      v34,
      v35,
      v33,
      v27,
      v98,
      ProcessId,
      *(_DWORD *)(v31 + 8),
      v32);
    v15 = -1073741634;
  }
  KeReleaseSpinLock(SpinLock, *(_BYTE *)PerformanceFrequency.QuadPart);
LABEL_62:
  if ( v106 )
  {
    LOBYTE(v16) = 1;
    NetioDereferenceNetBufferList(v106, v16);
  }
  return v15;
}
