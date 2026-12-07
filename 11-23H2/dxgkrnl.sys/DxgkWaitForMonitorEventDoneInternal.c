/*
 * XREFs of ?DxgkWaitForMonitorEventDoneInternal@@YAJPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?DxgkCddGetDisplayModeList@@YAJQEAXPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     MonitorAcquireMonitorPendingEvent
 *     MonitorReleaseMonitorPendingEvent
 */

__int64 __fastcall DxgkWaitForMonitorEventDoneInternal(struct DXGADAPTER *this)
{
  unsigned int v2; // ebx
  int v3; // eax
  void *v4; // rbx
  __int64 v5; // rdi
  KPROCESSOR_MODE PreviousMode; // al
  PVOID v7; // rsi
  NTSTATUS v8; // eax
  PVOID P; // [rsp+50h] [rbp-B8h] BYREF
  LARGE_INTEGER Timeout; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v12[144]; // [rsp+60h] [rbp-A8h] BYREF

  if ( this )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v12, this, 0LL);
    if ( *((_QWORD *)this + 365) )
    {
      v3 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v12, 0LL);
      if ( v3 >= 0 )
      {
        v4 = (void *)*((_QWORD *)this + 27);
        P = 0LL;
        ObfReferenceObject(v4);
        v5 = (int)MonitorAcquireMonitorPendingEvent(this, (struct _MONITOR_PENDING_EVENT **)&P);
        ObfDereferenceObject(v4);
        if ( (int)v5 >= 0 )
        {
          COREADAPTERACCESS::Release((COREADAPTERACCESS *)v12);
          Timeout.QuadPart = -1000000LL;
          PreviousMode = ExGetPreviousMode();
          v7 = P;
          v8 = KeWaitForSingleObject((char *)P + 24, UserRequest, PreviousMode, 0, &Timeout);
          v5 = v8;
          if ( v8 == STATUS_TIMEOUT )
          {
            WdLogSingleEntry1(3LL, 2177LL);
          }
          else if ( v8 < 0 )
          {
            WdLogSingleEntry1(2LL, v8);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed in waiting for pending monitor event (Status == 0x%I64x)!",
              v5,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          MonitorReleaseMonitorPendingEvent(v7);
        }
        else
        {
          if ( P )
          {
            WdLogSingleEntry1(1LL, 2148LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pMonitorPendingEvent == NULL",
              2148LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          WdLogSingleEntry1(2LL, v5);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed in acquiring monitor pending event (Status == 0x%I64x)!",
            v5,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v2 = v5;
      }
      else
      {
        v2 = v3;
      }
    }
    else
    {
      v2 = -1073741637;
      WdLogSingleEntry2(2LL, (__int64)this, -1073741637LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkWaitForMonitorEventDoneInternal is called on a render only adapter 0x%I64x, returning 0x%I64x!",
        (__int64)this,
        -1073741637LL,
        0LL,
        0LL,
        0LL);
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v12);
  }
  else
  {
    v2 = -1073741811;
    WdLogSingleEntry2(3LL, -1073741811LL, 0LL);
  }
  return v2;
}
