/*
 * XREFs of ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_d
 *     WPP_SF_l
 */

void __fastcall CTraceCollector::HandleTraceCollectorHotKey(CTraceCollector *this, PVOID Context)
{
  RTL_SRWLOCK *v2; // rsi
  CUser *v5; // rcx
  unsigned __int16 v6; // dx
  char *v7; // r15
  NTSTATUS v8; // eax
  char *EventW; // rax
  DWORD LastError; // eax
  HANDLE v11; // rdx
  _TP_WAIT *v12; // rcx
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp+8h] BYREF
  char v14; // [rsp+60h] [rbp+18h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 64);
  if ( TryAcquireSRWLockExclusive((PSRWLOCK)this + 8) && v2 )
  {
    if ( !*((_QWORD *)Context + 4) || *(_DWORD *)(*((_QWORD *)Context + 2) + 392LL) )
    {
      v7 = (char *)this + 88;
      if ( !*((_BYTE *)this + 72) )
      {
        if ( (unsigned __int64)(*((_QWORD *)this + 11) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
        {
          EventW = (char *)CreateEventW(0LL, 1, 0, L"StopTraceCollectionHotKeyEvent");
          if ( v7 == &v14 )
          {
            if ( (unsigned __int64)(EventW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            {
              CloseHandle(EventW);
            }
          }
          else
          {
            wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
              (void **)this + 11,
              EventW);
          }
          if ( ((*(_QWORD *)v7 + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
          {
            LastError = GetLastError();
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x12u,
                (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids,
                LastError);
            }
            goto LABEL_46;
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x11u,
              (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
          }
          ResetEvent(*(HANDLE *)v7);
        }
        v8 = TpAllocWait((PTP_WAIT *)this + 12, StopTraceCollectionCallBack, Context, 0LL);
        if ( v8 >= 0 )
        {
          CTraceCollector::EscalateScenario(this, *(_DWORD *)(*((_QWORD *)Context + 2) + 88LL), 1);
          if ( *((_BYTE *)this + 73) )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x14u,
                (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
            }
            *((_WORD *)this + 36) = 0;
          }
          else
          {
            v11 = *(HANDLE *)v7;
            v12 = (_TP_WAIT *)*((_QWORD *)this + 12);
            Timeout.QuadPart = -6000000000LL;
            TpSetWait(v12, v11, &Timeout);
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x15u,
                (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids,
                600);
            }
            *((_BYTE *)this + 72) = 1;
          }
        }
        else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x13u,
            (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids,
            v8);
        }
LABEL_46:
        ReleaseSRWLockExclusive(v2);
        return;
      }
      SetEvent(*((HANDLE *)this + 11));
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_46;
      }
      v6 = 16;
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_46;
      }
      v6 = 15;
    }
    WPP_SF_(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
    goto LABEL_46;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
  }
}
