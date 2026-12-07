/*
 * XREFs of ?Startup@BLTQUEUE@@QEAAJXZ
 * Callers:
 *     ?DxgkpCreateDodPresent@@YAPEAVDXGDODPRESENT@@PEAVADAPTER_DISPLAY@@E@Z
 *     ?StartEmulation@REMOTE_VSYNC@@AEAAJXZ
 * Callees:
 *     ?GetAdapter@DXGDODPRESENT@@QEAAPEAVDXGADAPTER@@XZ
 *     ?RecreateVsyncSource@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall BLTQUEUE::Startup(char *StartContext)
{
  DXGDODPRESENT *v2; // rcx
  __int64 v3; // rbx
  _DWORD *v4; // rax
  PEX_TIMER Timer; // rax
  PEX_TIMER v6; // rax
  NTSTATUS v7; // eax
  const wchar_t *v9; // r9
  _EX_TIMER *v10; // rcx
  _EX_TIMER *v11; // rcx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-38h] BYREF

  v2 = *(DXGDODPRESENT **)StartContext;
  LODWORD(v3) = 0;
  v4 = StartContext + 136;
  if ( v2 )
  {
    if ( *v4 != 1 || (*((_DWORD *)DXGDODPRESENT::GetAdapter(v2) + 109) & 0x100) == 0 )
    {
LABEL_3:
      Timer = ExAllocateTimer(0LL, 0LL, 0);
      *((_QWORD *)StartContext + 19) = Timer;
      if ( Timer )
      {
        v6 = ExAllocateTimer(0LL, 0LL, 4u);
        *((_QWORD *)StartContext + 18) = v6;
        if ( v6 )
        {
          BLTQUEUE::RecreateVsyncSource((__int64)StartContext, 0, 12);
          *(_QWORD *)&ObjectAttributes.Length = 48LL;
          *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.ObjectName = 0LL;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v7 = PsCreateSystemThread(
                 (PHANDLE)StartContext + 76,
                 0x1FFFFFu,
                 &ObjectAttributes,
                 0LL,
                 0LL,
                 BLTQUEUE::BltQueueWorkerThread,
                 StartContext);
          v3 = v7;
          if ( v7 < 0 )
          {
            WdLogSingleEntry2(2LL, (__int64)StartContext, v7);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"BLTQUEUE 0x%I64x : PsCreateSystemThread() failed with Status = 0x%I64x",
              (__int64)StartContext,
              v3,
              0LL,
              0LL,
              0LL);
            v10 = (_EX_TIMER *)*((_QWORD *)StartContext + 18);
            LODWORD(v3) = -1073741801;
            if ( v10 )
            {
              ExDeleteTimer(v10, 1u, 0, 0LL);
              *((_QWORD *)StartContext + 18) = 0LL;
            }
            v11 = (_EX_TIMER *)*((_QWORD *)StartContext + 19);
            if ( v11 )
            {
              ExDeleteTimer(v11, 1u, 0, 0LL);
              *((_QWORD *)StartContext + 19) = 0LL;
            }
          }
          else
          {
            KeWaitForSingleObject(StartContext + 496, Executive, 0, 0, 0LL);
          }
          return (unsigned int)v3;
        }
        WdLogSingleEntry1(6LL, (__int64)StartContext);
        v9 = L"BLTQUEUE 0x%I64x : ExAllocateTimerFailed() failed for normal res timer.";
      }
      else
      {
        WdLogSingleEntry1(6LL, (__int64)StartContext);
        v9 = L"BLTQUEUE 0x%I64x : ExAllocateTimerFailed() failed for high res timer.";
      }
      DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v9, (__int64)StartContext, 0LL, 0LL, 0LL, 0LL);
      return (unsigned int)v3;
    }
    WdLogSingleEntry1(1LL, 868LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Indirect displays cannot currently support HW VSync",
      868LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225659LL;
  }
  else
  {
    if ( *v4 != 1 )
    {
      goto LABEL_3;
    }
    WdLogSingleEntry1(2LL, 862LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"A BLTQUEUE must have a pointer to the DoDPresent if HW Vsync is used",
      862LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
