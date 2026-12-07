/*
 * XREFs of KiIpiProcessRequests
 * Callers:
 *     KiIpiInterruptSubDispatch
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwGetKernelTraceTimestampSilo
 *     KiFlushRangeTb
 *     KiSetUserTbFlushPending
 *     PerfInfoLogIpiReceive
 */

char KiIpiProcessRequests()
{
  struct _KPRCB *CurrentPrcb; // rdi
  char result; // al
  char *v2; // rbx
  __int64 v3; // rax
  char *v4; // r13
  __int64 v5; // r8
  __int64 v6; // r10
  char v7; // r12
  __int64 v8; // rdx
  int v9; // ebp
  unsigned __int64 v10; // rax
  volatile signed __int32 *SchedulerAssist; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  void *v14; // rsi
  __int64 v15; // rdx
  unsigned __int64 *v16; // rsi
  int v17; // r14d
  unsigned __int64 v18; // r15
  unsigned __int64 v20; // rcx
  __int64 v21; // [rsp+30h] [rbp-78h]
  __int128 v22; // [rsp+40h] [rbp-68h]
  _OWORD v23[2]; // [rsp+50h] [rbp-58h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  result = 0;
  _m_prefetchw(&CurrentPrcb->Mailbox);
  if ( CurrentPrcb->Mailbox )
  {
    v2 = (char *)_InterlockedExchange64((volatile __int64 *)&CurrentPrcb->Mailbox, 0LL);
    if ( v2 )
    {
      while ( 1 )
      {
        v3 = v2 - (char *)CurrentPrcb - 48832;
        v4 = v2;
        v2 = *(char **)v2;
        v5 = 0LL;
        memset(v23, 0, sizeof(v23));
        v6 = KiProcessorBlock[(unsigned int)(v3 >> 6)];
        v21 = v6;
        if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x400000) != 0 )
        {
          v7 = 1;
          EtwGetKernelTraceTimestampSilo((LARGE_INTEGER *)v23, 0x40400000u, 0LL);
          v6 = v21;
          v5 = 0LL;
        }
        else
        {
          v7 = 0;
        }
        v8 = *((_QWORD *)v4 + 1);
        v9 = v8 & 0xF;
        if ( v9 == 5 )
        {
          (*((void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))v4 + 5))(
            v6,
            *((_QWORD *)v4 + 2),
            *((_QWORD *)v4 + 3),
            *((_QWORD *)v4 + 4));
          v5 = *((_QWORD *)v4 + 5);
        }
        else
        {
          switch ( v8 & 0xF )
          {
            case 1LL:
              goto LABEL_22;
            case 2LL:
              v13 = v8 >> 7;
              v14 = *(void **)v13;
              if ( ((1 << *(_DWORD *)(v13 + 8)) & 0xA) != 0
                && KiFlushPcid
                && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
              {
                if ( (KiFlushPcid & 2) != 0 )
                {
                  *(_QWORD *)&v22 = 1LL;
                  *((_QWORD *)&v22 + 1) = *(_QWORD *)v13;
                  _EAX = 0;
                  __asm { invpcid eax, [rsp+0A8h+var_68] }
                }
                else
                {
                  KiSetUserTbFlushPending();
                  v6 = v21;
                  v5 = 0LL;
                }
              }
              __invlpg(v14);
              goto LABEL_12;
            case 3LL:
              if ( !KiFlushPcid )
              {
                v20 = __readcr4();
                if ( (v20 & 0x20080) != 0 )
                {
                  __writecr4(v20 ^ 0x80);
                  __writecr4(v20);
                }
                else
                {
LABEL_22:
                  v12 = __readcr3();
                  __writecr3(v12);
                }
                goto LABEL_12;
              }
              v10 = __readcr3();
              __writecr3(v10);
              if ( KeGetCurrentThread()->ApcState.Process->AddressPolicy )
              {
                goto LABEL_12;
              }
              KiSetUserTbFlushPending();
              v5 = 0LL;
              break;
            case 4LL:
              v15 = v8 >> 7;
              v16 = *(unsigned __int64 **)v15;
              v17 = *(_DWORD *)(v15 + 12);
              v18 = *(_QWORD *)v15 + 8LL * *(unsigned int *)(v15 + 8);
              do
              {
                KiFlushRangeTb(*v16++, v17);
              }
              while ( (unsigned __int64)v16 < v18 );
              v5 = 0LL;
              break;
            default:
              __fastfail(0x25u);
          }
        }
        v6 = v21;
LABEL_12:
        if ( _InterlockedExchangeAdd(*((volatile signed __int32 **)v4 + 6), 0xFFFFFFFF) == 1
          && _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 11652), 0xFFFFFFFF) == 1 )
        {
          *(_DWORD *)(v6 + 11648) = 0;
        }
        if ( v7 )
        {
          PerfInfoLogIpiReceive((__int64)v23, v9, v5);
        }
        SchedulerAssist = (volatile signed __int32 *)CurrentPrcb->SchedulerAssist;
        result = 1;
        if ( SchedulerAssist )
        {
          _InterlockedDecrement(SchedulerAssist + 8);
        }
        if ( !v2 )
        {
          v2 = (char *)_InterlockedExchange64((volatile __int64 *)&CurrentPrcb->Mailbox, 0LL);
          if ( !v2 )
          {
            break;
          }
        }
      }
    }
  }
  return result;
}
