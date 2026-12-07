/*
 * XREFs of StorPortNotification
 * Callers:
 *     StorPortNotificationVrfy
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DbgLogRequest
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqquuuqpp_EtwWriteTransfer
 *     memmove
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterFindUnit
 *     RaidAdapterReleaseInterruptLock
 *     RaidAdapterRequestComplete
 *     RaidAdapterRequestDirectComplete
 *     RaidAdapterRequestTimerDeferred
 *     RaidHandleTraceNotifyType
 *     RaidpLinkDown
 *     RaidpLinkUp
 *     RaidQueueDeferredItem
 *     RaidUnitProcessAsyncNotification
 *     StorAsyncNotificationDeferred
 *     StorEnablePassiveInitialization
 *     StorEtwIORequestServiceTimeEventData
 *     StorEtwLogoRequestServiceTimeEventData
 *     StorpGetExtendedTable
 *     StorpMarkDeviceFailed
 *     StorPortPause
 */

void StorPortNotification(unsigned int a1, __int64 a2, ...)
{
  _QWORD *v2; // r8
  __int64 v4; // rsi
  __int64 *v5; // rax
  int v6; // ecx
  __int128 **v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rax
  __int128 *v10; // rdx
  __int64 *v11; // rax
  __int64 v12; // rcx
  wchar_t *v13; // rdi
  __int64 *v14; // rax
  __int64 v15; // rdi
  int v16; // ecx
  _PROCESSOR_NUMBER *v17; // r9
  wchar_t *v18; // r14
  int v19; // ecx
  int v20; // ecx
  KIRQL v21; // r15
  __int64 v22; // r13
  unsigned int i; // r12d
  KIRQL v24; // r15
  __int64 v25; // rdi
  unsigned int v26; // r14d
  __int128 **v27; // r14
  __int64 v28; // rdi
  _KTIMER *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  unsigned int v32; // edi
  int v33; // eax
  unsigned int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // eax
  char v38; // r15
  char v39; // r12
  ULONG64 *v40; // r14
  char v41; // r13
  PSLIST_ENTRY v42; // rax
  _SLIST_ENTRY *v43; // rdi
  _PROCESSOR_NUMBER *v44; // rdi
  __int128 *v45; // rdx
  ULONG64 *v46; // rdi
  _KDPC *v47; // rdi
  KDPC_IMPORTANCE v48; // r14d
  _KDPC *v49; // rdi
  char v50; // r14
  _KINTERRUPT *v51; // rcx
  _PROCESSOR_NUMBER *v52; // r14
  wchar_t *v53; // r9
  __int64 v54; // r10
  int v55; // edx
  int v56; // r15d
  int *v57; // rdi
  unsigned __int8 Group; // r12
  unsigned __int8 Group_high; // r13
  __int64 Number; // rcx
  int v61; // eax
  int v62; // ecx
  wchar_t *v63; // r14
  int v64; // edi
  volatile signed __int32 *Unit; // rax
  __int64 v66; // r13
  int v67; // ecx
  char v68; // al
  PKINTERRUPT *v69; // r12
  _KINTERRUPT *v70; // rcx
  signed __int32 v71[8]; // [rsp+0h] [rbp-C8h] BYREF
  PKDPC Dpc; // [rsp+20h] [rbp-A8h]
  __int64 v73; // [rsp+28h] [rbp-A0h]
  __int64 v74; // [rsp+30h] [rbp-98h]
  __int64 v75; // [rsp+38h] [rbp-90h]
  __int64 v76; // [rsp+40h] [rbp-88h]
  __int64 v77; // [rsp+48h] [rbp-80h]
  char v78; // [rsp+60h] [rbp-68h]
  int v79; // [rsp+64h] [rbp-64h]
  va_list v80; // [rsp+68h] [rbp-60h]
  wchar_t *p_Group; // [rsp+70h] [rbp-58h]
  __int64 v82; // [rsp+78h] [rbp-50h]
  __int64 retaddr; // [rsp+C8h] [rbp+0h]
  ULONG64 *v85; // [rsp+E0h] [rbp+18h] BYREF
  va_list va; // [rsp+E0h] [rbp+18h]
  _PROCESSOR_NUMBER *v87; // [rsp+E8h] [rbp+20h]
  wchar_t *v88; // [rsp+F0h] [rbp+28h]
  wchar_t *v89; // [rsp+F8h] [rbp+30h]
  __int64 v90; // [rsp+100h] [rbp+38h]
  int *v91; // [rsp+108h] [rbp+40h]
  __int64 v92; // [rsp+110h] [rbp+48h]
  void *v93; // [rsp+118h] [rbp+50h]
  int *v94; // [rsp+120h] [rbp+58h]
  va_list va1; // [rsp+128h] [rbp+60h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v85 = va_arg(va1, ULONG64 *);
  v87 = va_arg(va1, _PROCESSOR_NUMBER *);
  v88 = va_arg(va1, wchar_t *);
  v89 = va_arg(va1, wchar_t *);
  v90 = va_arg(va1, _QWORD);
  v91 = va_arg(va1, int *);
  v92 = va_arg(va1, _QWORD);
  v93 = va_arg(va1, void *);
  v94 = va_arg(va1, int *);
  v2 = (_QWORD *)a2;
  v80 = 0LL;
  v4 = 0LL;
  if ( a2 )
  {
    v5 = *(__int64 **)(a2 - 16);
    if ( v5 )
    {
      v4 = *v5;
      if ( *v5 )
      {
        if ( *(_DWORD *)v4 != 1094997074 )
        {
          v4 = 0LL;
        }
      }
    }
  }
  va_copy(v80, va);
  v6 = -1073741822;
  if ( !DisableExtensionDriver )
  {
    if ( EnableExtensionCalls )
    {
      _InterlockedIncrement(&ExtRefCount);
      v6 = ((__int64 (__fastcall *)(int *, _QWORD, __int64))ExtNotificationReplace)(&dword_1C0093038, a1, v4);
      _InterlockedDecrement(&ExtRefCount);
    }
    v2 = (_QWORD *)a2;
  }
  v80 = 0LL;
  if ( v6 == -1073741822 )
  {
    va_copy(v80, va);
    if ( !DisableExtensionDriver )
    {
      if ( EnableExtensionCalls )
      {
        _InterlockedIncrement(&ExtRefCount);
        ((void (__fastcall *)(int *, _QWORD, __int64))ExtNotificationPre)(&dword_1C0093038, a1, v4);
        _InterlockedDecrement(&ExtRefCount);
      }
      v2 = (_QWORD *)a2;
    }
    va_copy(v80, va);
    switch ( a1 )
    {
      case 0u:
        if ( v4 && v85 )
        {
          v10 = (__int128 *)(*((_BYTE *)v85 + 2) == 40 ? v85[12] : v85[6]);
          if ( v10 )
          {
            RaidAdapterRequestComplete(v4, (__int64)v10, 0);
          }
        }
        break;
      case 0x1004u:
        v11 = (__int64 *)*(v2 - 2);
        v12 = 0LL;
        if ( v11 )
        {
          v12 = *v11;
          if ( *v11 )
          {
            if ( *(_DWORD *)v12 != 1094997074 )
            {
              v12 = 0LL;
            }
          }
        }
        if ( !v85 || !v12 && (unsigned int)(*(_DWORD *)v85 - 2) <= 1 )
        {
          break;
        }
        if ( *(_DWORD *)v85 == 1 )
        {
          goto LABEL_48;
        }
        if ( *(_DWORD *)v85 != 2 )
        {
          switch ( *(_DWORD *)v85 )
          {
            case 3:
              v24 = *((_BYTE *)v85 + 24);
              if ( *(_BYTE *)(v12 + 4305) )
              {
                v25 = *(_QWORD *)(v12 + 4288);
                if ( *(_DWORD *)(v12 + 4272) == 2 )
                {
                  v26 = *(_DWORD *)(v25 + 4) - 1;
                  if ( *(_DWORD *)(v25 + 4) != 1 )
                  {
                    v69 = (PKINTERRUPT *)(48LL * v26 + v25 + 24);
                    do
                    {
                      KeReleaseInterruptSpinLock(*v69, *(_BYTE *)v25);
                      v69 -= 6;
                      --v26;
                    }
                    while ( v26 );
                  }
                }
                KeReleaseInterruptSpinLock(*(PKINTERRUPT *)(v25 + 24), v24);
              }
              else
              {
                v70 = *(_KINTERRUPT **)(v12 + 728);
                if ( v70 )
                {
                  KeReleaseInterruptSpinLock(v70, v24);
                }
              }
              break;
            case 4:
              KeReleaseInStackQueuedSpinLockForDpc((PKLOCK_QUEUE_HANDLE)(v85 + 1));
              break;
            case 5:
              KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v85 + 1));
              break;
          }
          break;
        }
        if ( *(_DWORD *)(v12 + 752) )
        {
LABEL_48:
          KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)(v85 + 1));
        }
        else
        {
          RaidAdapterReleaseInterruptLock(v12, *((_BYTE *)v85 + 8));
        }
        break;
      case 0x1002u:
        v13 = v89;
        if ( v85 )
        {
          *(_DWORD *)v13 = KeInsertQueueDpc((PRKDPC)v85, v87, v88);
        }
        break;
      case 0x1006u:
        if ( StorEtwLoggingEnabled )
        {
          v7 = (__int128 **)v85;
          if ( v87 )
          {
            v8 = v87->Number == 40 ? *(_QWORD *)&v87[24].Group : *(_QWORD *)&v87[12].Group;
            if ( v8 )
            {
              if ( (byte_1C0093A01 & 1) != 0 || (byte_1C0093A03 & 2) != 0 )
              {
                *(_QWORD *)(v8 + 720) = v85;
              }
              if ( (byte_1C0093A01 & 1) != 0 )
              {
                StorEtwIORequestServiceTimeEventData(v8, 1, (unsigned __int64)v7);
              }
              v9 = *(_QWORD *)(v8 + 224);
              if ( v9 && *(_DWORD *)(v9 + 1860) && (byte_1C0093A03 & 2) != 0 )
              {
                StorEtwLogoRequestServiceTimeEventData(v8, 1, (__int64)v7);
              }
            }
          }
        }
        break;
      default:
        if ( (int)a1 <= 4096 )
        {
          if ( a1 == 4096 )
          {
            v44 = v87;
            *v44 = (_PROCESSOR_NUMBER)(unsigned __int8)StorEnablePassiveInitialization(
                                                         (__int64)v2,
                                                         (__int64)v85,
                                                         (__int64)v2);
          }
          else
          {
            switch ( a1 )
            {
              case 3u:
                if ( v4 )
                {
                  DbgLogRequest(v4, 39, v4, *(unsigned int *)(v4 + 56), retaddr, *(unsigned int *)(v4 + 560), 0LL);
                  v32 = *(_DWORD *)(v4 + 560);
                  if ( (Microsoft_Windows_StorPortEnableBits & 2) != 0 )
                  {
                    v33 = *(_DWORD *)(v4 + 56);
                    LODWORD(v73) = *(_DWORD *)(v4 + 560);
                    LODWORD(Dpc) = v33;
                    McTemplateK0pqq_EtwWriteTransfer(v30, &EventResetDetected, v31, a2, Dpc, v73);
                  }
                  if ( v32 )
                  {
                    if ( v32 > 0x3D0900 )
                    {
                      v32 = 4000000;
                    }
                    v34 = v32 / 0xF4240 + 1;
                    if ( v32 == 1000000 * (v32 / 0xF4240) )
                    {
                      v34 = v32 / 0xF4240;
                    }
                    StorPortPause(a2, v34);
                  }
                }
                break;
              case 6u:
                v27 = (__int128 **)v85;
                v28 = (unsigned int)v87;
                if ( v4 )
                {
                  if ( (Microsoft_Windows_StorPortEnableBits & 2) != 0 )
                  {
                    v37 = *(_DWORD *)(v4 + 56);
                    LODWORD(v73) = (_DWORD)v87;
                    LODWORD(Dpc) = v37;
                    McTemplateK0pqq_EtwWriteTransfer(0x1C0000000LL, &EventRequestTimerCall, (__int64)v2, v2, Dpc, v73);
                  }
                  if ( KeGetCurrentIrql() > 2u )
                  {
                    RaidAdapterRequestTimerDeferred(v4, (__int64)v27, v28);
                  }
                  else
                  {
                    v29 = (_KTIMER *)(v4 + 1520);
                    if ( (_DWORD)v28 )
                    {
                      *(_QWORD *)(v4 + 1776) = v27;
                      KeSetCoalescableTimer(v29, (LARGE_INTEGER)(-10 * v28), 0, 0, (PKDPC)(v4 + 1456));
                    }
                    else
                    {
                      KeCancelTimer(v29);
                    }
                  }
                }
                break;
              case 7u:
                if ( v4 )
                {
                  DbgLogRequest(v4, 38, v4, *(unsigned int *)(v4 + 56), retaddr, *(unsigned int *)(v4 + 560), 0LL);
                  if ( (Microsoft_Windows_StorPortEnableBits & 2) != 0 )
                  {
                    LODWORD(Dpc) = *(_DWORD *)(v4 + 56);
                    McTemplateK0pq_EtwWriteTransfer(v35, &EventBusChangeDetected, v36, a2, Dpc);
                  }
                  *(_WORD *)(v4 + 105) = 257;
                  KeInsertQueueDpc((PRKDPC)(v4 + 1848), 0LL, 0LL);
                }
                break;
              case 8u:
                v38 = (char)v87;
                v39 = 0;
                v40 = v85;
                v41 = 0;
                if ( (_BYTE)v87 != 0xFF )
                {
                  v39 = (char)v88;
                  v41 = (char)v89;
                }
                if ( v85 )
                {
                  if ( *(_DWORD *)v85 <= 0x80u )
                  {
                    if ( v4 )
                    {
                      v42 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v4 + 1408));
                      v43 = v42;
                      if ( v42 )
                      {
                        LODWORD(v42[1].Next) = 134684674;
                        LOBYTE(v42[2].Next) = v38;
                        if ( v38 != -1 )
                        {
                          BYTE1(v42[2].Next) = v39;
                          BYTE2(v42[2].Next) = v41;
                        }
                        memmove(&v42[2].Next + 1, v40, *(unsigned int *)v40);
                        RaidQueueDeferredItem((char *)(v4 + 1328), v43);
                      }
                    }
                  }
                }
                break;
              case 0xAu:
                if ( v4 )
                {
                  RaidpLinkUp(v4, a2, (__int64)v2);
                }
                break;
              case 0xBu:
                if ( v4 )
                {
                  RaidpLinkDown(v4, a2, (__int64)v2);
                }
                break;
              case 0xCu:
                *v85 = SharedUserData.TickCountQuad;
                break;
              case 0xDu:
                KeBugCheckEx(0xF7u, 0LL, 0LL, 0LL, 0LL);
              case 0xEu:
                RaidHandleTraceNotifyType(0x1C0000000LL, (int)v85, v87);
                break;
              case 0xFu:
                StorpGetExtendedTable((__int64)v2, (__int128 **)v85);
                break;
              default:
                goto LABEL_37;
            }
          }
          break;
        }
        switch ( a1 )
        {
          case 0x1001u:
            v46 = v85;
            if ( v85 && v87 )
            {
              KeInitializeDpc((PRKDPC)v85, (PKDEFERRED_ROUTINE)v87, v2);
              KeInitializeSpinLock(v46 + 8);
            }
            goto LABEL_37;
          case 0x1003u:
            v14 = (__int64 *)*(v2 - 2);
            v15 = 0LL;
            v16 = (int)v85;
            v17 = v87;
            v18 = v88;
            if ( !v14 )
            {
              goto LABEL_135;
            }
            v15 = *v14;
            if ( !*v14 )
            {
              goto LABEL_135;
            }
            if ( *(_DWORD *)v15 == 1094997074 )
            {
              goto LABEL_56;
            }
            v15 = 0LL;
LABEL_135:
            if ( (unsigned int)((_DWORD)v85 - 2) > 1 )
            {
LABEL_56:
              if ( v88 )
              {
                *(_DWORD *)v88 = (_DWORD)v85;
                v19 = v16 - 1;
                if ( v19 )
                {
                  v20 = v19 - 1;
                  if ( v20 )
                  {
                    if ( v20 == 1 )
                    {
                      v21 = 0;
                      if ( *(_BYTE *)(v15 + 4305) )
                      {
                        v22 = *(_QWORD *)(v15 + 4288);
                        v21 = KeAcquireInterruptSpinLock(*(PKINTERRUPT *)(v22 + 24));
                        if ( *(_DWORD *)(v15 + 4272) == 2 )
                        {
                          for ( i = 1; i < *(_DWORD *)(v22 + 4); ++i )
                          {
                            KeAcquireInterruptSpinLock(*(PKINTERRUPT *)(v22 + 48LL * i + 24));
                          }
                        }
                      }
                      else
                      {
                        v51 = *(_KINTERRUPT **)(v15 + 728);
                        if ( v51 )
                        {
                          v21 = KeAcquireInterruptSpinLock(v51);
                        }
                      }
                      *((_BYTE *)v18 + 24) = v21;
                    }
                  }
                  else if ( *(_DWORD *)(v15 + 752) )
                  {
                    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v15 + 744), (PKLOCK_QUEUE_HANDLE)(v18 + 4));
                  }
                  else
                  {
                    *((_BYTE *)v18 + 8) = RaidAdapterAcquireInterruptLock(v15);
                  }
                }
                else if ( v17 )
                {
                  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v17[16].Group, (PKLOCK_QUEUE_HANDLE)(v18 + 4));
                }
              }
            }
            goto LABEL_37;
          case 0x1005u:
            if ( v4 )
            {
              v52 = v87;
              v53 = v89;
              v54 = v90;
              v55 = (int)v88;
              v56 = (int)v85;
              v57 = v91;
              v79 = (int)v88;
              p_Group = v89;
              v82 = v90;
              if ( v87 && v87->Group == 1 )
              {
                Group = v87[2].Group;
                Group_high = HIBYTE(v87[2].Group);
                Number = v87[2].Number;
              }
              else
              {
                Group = -1;
                Group_high = -1;
                Number = 255LL;
              }
              v78 = Number;
              if ( (Microsoft_Windows_StorPortEnableBits & 2) != 0 )
              {
                v61 = *(_DWORD *)(v4 + 56);
                LODWORD(v77) = (_DWORD)v88;
                LOBYTE(v76) = Number;
                LOBYTE(v75) = Group_high;
                LOBYTE(v74) = Group;
                LODWORD(v73) = (_DWORD)v85;
                LODWORD(Dpc) = v61;
                McTemplateK0pqquuuqpp_EtwWriteTransfer(
                  Number,
                  (unsigned int)v88,
                  0LL,
                  v2,
                  Dpc,
                  v73,
                  v74,
                  v75,
                  v76,
                  v77,
                  v89,
                  v90);
                LOBYTE(Number) = v78;
                v55 = v79;
                v53 = p_Group;
                v54 = v82;
              }
              if ( v52
                && v52->Group == 1
                && Group <= *(_BYTE *)(v4 + 416)
                && ((v56 & 3) == 0 || Group_high <= *(_BYTE *)(v4 + 441))
                && ((v56 & 1) == 0 || (unsigned __int8)Number <= *(_BYTE *)(v4 + 490))
                && (v56 & 7) != 0 )
              {
                if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 4760), 1, 0) == 1 )
                {
                  if ( v57 )
                  {
                    *v57 = -1056964607;
                  }
                }
                else
                {
                  _InterlockedOr(v71, 0);
                  *(_DWORD *)(v4 + 4764) = v56;
                  *(_QWORD *)(v4 + 4776) = v52;
                  *(_DWORD *)(v4 + 4768) = v55;
                  *(_QWORD *)(v4 + 4784) = v53;
                  *(_QWORD *)(v4 + 4792) = v54;
                  _InterlockedOr(v71, 0);
                  *(_BYTE *)(v4 + 104) |= 0x40u;
                  *(_BYTE *)(v4 + 105) = 1;
                  KeInsertQueueDpc((PRKDPC)(v4 + 1848), 0LL, 0LL);
                  if ( v57 )
                  {
                    *v57 = 0;
                  }
                }
              }
              else if ( v57 )
              {
                goto LABEL_163;
              }
            }
            goto LABEL_37;
          case 0x1007u:
            v63 = v88;
            p_Group = &v87->Group;
            v79 = 0;
            if ( v4 && v85 && *(_WORD *)v85 == 1 && ((unsigned __int64)v87 & 0xFFFFFFFFFFFFFFF8uLL) == 0 )
            {
              LOWORD(v79) = *((_WORD *)v85 + 4);
              BYTE2(v79) = *((_BYTE *)v85 + 10);
              v64 = v79;
              Unit = (volatile signed __int32 *)RaidAdapterFindUnit(v4, v79);
              v66 = (__int64)Unit;
              if ( !Unit || (Unit[468] & 4) == 0 )
              {
                *(_DWORD *)v63 = -1056964601;
                goto LABEL_37;
              }
              if ( _InterlockedCompareExchange(Unit + 482, 1, 0) == 1 )
              {
                *(_DWORD *)v63 = -1056964596;
                goto LABEL_37;
              }
              if ( KeGetCurrentIrql() > 2u )
              {
                v68 = StorAsyncNotificationDeferred(v4, v66, v79, (__int64)p_Group);
                v67 = -1056964596;
                if ( v68 )
                {
                  v67 = 0;
                }
              }
              else
              {
                *(_QWORD *)(v66 + 1920) = p_Group;
                v67 = RaidUnitProcessAsyncNotification(v4, v64, (PIO_WORKITEM *)(v66 + 1912));
              }
            }
            else
            {
              v67 = -1056964602;
            }
            *(_DWORD *)v63 = v67;
            break;
          case 0x1008u:
            if ( v4 && v85 )
            {
              v45 = (__int128 *)(*((_BYTE *)v85 + 2) == 40 ? v85[12] : v85[6]);
              if ( v45 )
              {
                RaidAdapterRequestDirectComplete(v4, (__int64)v45);
              }
            }
            goto LABEL_37;
          case 0x1009u:
            v47 = (_KDPC *)v85;
            v48 = (int)v89;
            if ( v85 )
            {
              if ( v87 )
              {
                KeInitializeDpc((PRKDPC)v85, (PKDEFERRED_ROUTINE)v87, v88);
                if ( v48 )
                {
                  KeSetImportanceDpc(v47, v48);
                }
              }
            }
            goto LABEL_37;
          case 0x100Au:
            v49 = (_KDPC *)v85;
            v50 = (char)v89;
            if ( v85 )
            {
              if ( v87 )
              {
                KeInitializeThreadedDpc((PRKDPC)v85, (PKDEFERRED_ROUTINE)v87, v88);
                if ( v50 )
                {
                  KeSetImportanceDpc(v49, HighImportance);
                }
              }
            }
            goto LABEL_37;
          case 0x100Bu:
            if ( v85 && v87 )
            {
              KeSetTargetProcessorDpcEx((PKDPC)v85, v87);
            }
            goto LABEL_37;
          case 0x100Cu:
            if ( v4 && v88 )
            {
              StorpMarkDeviceFailed(v4, (__int64)v85, (int)v87, 0xFFFF, v88, 0, 0LL, 0, 0LL);
            }
            goto LABEL_37;
          case 0x100Du:
            v57 = v94;
            if ( v4 && (_WORD)v88 && v89 )
            {
              StorpMarkDeviceFailed(v4, (__int64)v85, (int)v87, (__int16)v88, v89, v90, v91, v92, v93);
              v62 = 0;
            }
            else
            {
LABEL_163:
              v62 = -1056964602;
            }
            *v57 = v62;
            goto LABEL_37;
          case 0x100Eu:
            if ( v4 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v4 + 5928));
            }
            PsTerminateSystemThread(0);
            goto LABEL_37;
          default:
            goto LABEL_37;
        }
        break;
    }
LABEL_37:
    va_copy(v80, va);
    if ( !DisableExtensionDriver )
    {
      if ( EnableExtensionCalls )
      {
        _InterlockedIncrement(&ExtRefCount);
        ((void (__fastcall *)(int *, _QWORD, __int64))ExtNotificationPost)(&dword_1C0093038, a1, v4);
        _InterlockedDecrement(&ExtRefCount);
      }
    }
  }
}
