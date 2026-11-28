/*
 * XREFs of ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z @ 0x14009A2B4
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000B620 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x140056178 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x140099DBC (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 */

void __fastcall CTraceCollector::HandleTraceCollectorHotKey(CTraceCollector *this, _QWORD *Context)
{
  RTL_SRWLOCK *v2; // rsi
  CUser *v5; // rcx
  __int64 v6; // rdx
  char *v7; // r15
  char *EventW; // rax
  HANDLE v9; // rdx
  _TP_WAIT *v10; // rcx
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp+8h] BYREF
  char v12; // [rsp+60h] [rbp+18h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 64);
  if ( TryAcquireSRWLockExclusive((PSRWLOCK)this + 8) && v2 )
  {
    if ( !Context[4] || *(_DWORD *)(Context[2] + 392LL) )
    {
      v7 = (char *)this + 88;
      if ( !*((_BYTE *)this + 72) )
      {
        if ( (unsigned __int64)(*((_QWORD *)this + 11) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
        {
          EventW = (char *)CreateEventW(0LL, 1, 0, L"StopTraceCollectionHotKeyEvent");
          if ( v7 == &v12 )
          {
            if ( (unsigned __int64)(EventW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(EventW);
          }
          else
          {
            wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
              (void **)this + 11,
              EventW);
          }
          if ( ((*(_QWORD *)v7 + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
          {
            GetLastError();
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                18LL,
                (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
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
              17LL,
              (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
          }
          ResetEvent(*(HANDLE *)v7);
        }
        if ( TpAllocWait((PTP_WAIT *)this + 12, StopTraceCollectionCallBack, Context, 0LL) >= 0 )
        {
          CTraceCollector::EscalateScenario(this, *(_DWORD *)(Context[2] + 88LL), 1);
          if ( *((_BYTE *)this + 73) )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                20LL,
                (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
            }
            *((_WORD *)this + 36) = 0;
          }
          else
          {
            v9 = *(HANDLE *)v7;
            v10 = (_TP_WAIT *)*((_QWORD *)this + 12);
            Timeout.QuadPart = -6000000000LL;
            TpSetWait(v10, v9, &Timeout);
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                21LL,
                (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
            }
            *((_BYTE *)this + 72) = 1;
          }
        }
        else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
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
      v6 = 16LL;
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
      v6 = 15LL;
    }
    WPP_SF_(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
    goto LABEL_46;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
  }
}
