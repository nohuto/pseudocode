/*
 * XREFs of ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z @ 0x140082768
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008790 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140007C80 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14008226C (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x140082F38 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

void __fastcall CTraceCollector::HandleTraceCollectorHotKey(CTraceCollector *this, PVOID Context)
{
  RTL_SRWLOCK *v2; // rbx
  CUser *v5; // rcx
  __int64 v6; // rdx
  char *v7; // r14
  char *v8; // rcx
  void *v9; // rax
  NTSTATUS v10; // eax
  char *EventW; // rax
  DWORD LastError; // eax
  void *v13; // rdx
  _TP_WAIT *v14; // rcx
  RTL_SRWLOCK *v15; // [rsp+50h] [rbp+8h] BYREF
  LARGE_INTEGER Timeout; // [rsp+60h] [rbp+18h] BYREF
  char v17; // [rsp+68h] [rbp+20h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 64);
  if ( !TryAcquireSRWLockExclusive((PSRWLOCK)this + 8) )
  {
    v15 = 0LL;
    goto LABEL_46;
  }
  v15 = v2;
  if ( !v2 )
  {
LABEL_46:
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 14LL;
      goto LABEL_50;
    }
    goto LABEL_51;
  }
  if ( !*((_QWORD *)Context + 4) || *(_DWORD *)(*((_QWORD *)Context + 2) + 384LL) )
  {
    v7 = (char *)this + 88;
    v8 = (char *)*((_QWORD *)this + 11);
    if ( !*((_BYTE *)this + 72) )
    {
      if ( (unsigned __int64)(v8 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      {
        EventW = (char *)CreateEventW(0LL, 1, 0, L"StopTraceCollectionHotKeyEvent");
        if ( v7 == &v17 )
        {
          if ( (unsigned __int64)(EventW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(EventW);
        }
        else
        {
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
            (char *)this + 88,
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
              18LL,
              &WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids,
              LastError);
          }
          goto LABEL_51;
        }
      }
      else
      {
        v9 = (void *)*((_QWORD *)this + 11);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
          v9 = *(void **)v7;
        }
        ResetEvent(v9);
      }
      v10 = TpAllocWait((PTP_WAIT *)this + 12, StopTraceCollectionCallBack, Context, 0LL);
      if ( v10 >= 0 )
      {
        CTraceCollector::EscalateScenario(this, *(_DWORD *)(*((_QWORD *)Context + 2) + 88LL), 1);
        if ( *((_BYTE *)this + 73) )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
          }
          *((_WORD *)this + 36) = 0;
        }
        else
        {
          v13 = *(void **)v7;
          v14 = (_TP_WAIT *)*((_QWORD *)this + 12);
          Timeout.QuadPart = -6000000000LL;
          TpSetWait(v14, v13, &Timeout);
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids, 600LL);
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
          19LL,
          &WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids,
          (unsigned int)v10);
      }
      goto LABEL_51;
    }
    SetEvent(v8);
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v6 = 16LL;
      goto LABEL_50;
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v6 = 15LL;
LABEL_50:
      WPP_SF_(*((_QWORD *)v5 + 2), v6, &WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
    }
  }
LABEL_51:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v15);
}
