/*
 * XREFs of ?DisplayConfigCountMonitorsCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?DmmGetEmergentSimulatedTarget@@YAJQEAXPEAI@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?UpdateEmergencyMonitorContext@MONITORSCOUNT_CALLBACK_CONTEXT@@QEAAJPEAVDXGADAPTER@@IW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     MonitorGetMonitorType
 */

__int64 __fastcall DisplayConfigCountMonitorsCallback(struct DXGADAPTER *a1, _BYTE *a2)
{
  int v2; // edi
  int v5; // eax
  __int64 v6; // rcx
  int EmergentSimulatedTarget; // eax
  int v8; // r9d
  __int64 v9; // rbx
  _QWORD *v10; // rbx
  _QWORD *v11; // rbp
  const struct DMMVIDEOPRESENTTARGET *i; // rbp
  struct HDXGMONITOR__ *v13; // rcx
  unsigned int v14; // esi
  _QWORD *v16; // rax
  int MonitorType; // eax
  unsigned int v18; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-C0h] BYREF
  _BYTE v20[144]; // [rsp+60h] [rbp-B8h] BYREF

  v2 = 0;
  if ( !a2 )
  {
    WdLogSingleEntry1(1LL, 2358LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pContext != NULL", 2358LL, 0LL, 0LL, 0LL, 0LL);
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v20, a1, 0LL);
  v5 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v20, 0LL);
  if ( v5 < 0 )
  {
    if ( v5 == -1073741130 )
    {
      v16 = (_QWORD *)WdLogNewEntry5_WdTrace(v6);
      v16[3] = a1;
      v16[4] = *((int *)a1 + 102);
      v16[5] = *((unsigned int *)a1 + 101);
    }
    else
    {
      v2 = v5;
    }
    goto LABEL_20;
  }
  if ( !*((_QWORD *)a1 + 365) )
  {
LABEL_20:
    v14 = v2;
    goto LABEL_17;
  }
  if ( a2[25] )
  {
    v18 = -1;
    EmergentSimulatedTarget = DmmGetEmergentSimulatedTarget(a1, &v18);
    if ( EmergentSimulatedTarget < 0 )
    {
      WdLogSingleEntry3(3LL, *((int *)a1 + 102), *((unsigned int *)a1 + 101), EmergentSimulatedTarget);
    }
    else if ( (int)MONITORSCOUNT_CALLBACK_CONTEXT::UpdateEmergencyMonitorContext((__int64)a2, (__int64)a1, v18, v8) >= 0
           && (*((_DWORD *)a1 + 109) & 1) != 0 )
    {
      a2[25] = 0;
    }
  }
  v9 = *(_QWORD *)(*((_QWORD *)a1 + 365) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v19, v9);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v9 + 120) + 72LL));
  v10 = *(_QWORD **)(v9 + 120);
  v11 = (_QWORD *)v10[3];
  if ( v11 != v10 + 3 )
  {
    for ( i = (const struct DMMVIDEOPRESENTTARGET *)(v11 - 1);
          i;
          i = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v10, i) )
    {
      v13 = (struct HDXGMONITOR__ *)*((_QWORD *)i + 14);
      if ( v13 && !*((_DWORD *)i + 23) )
      {
        v18 = 0;
        MonitorType = MonitorGetMonitorType(v13, &v18);
        if ( MonitorType < 0 )
        {
          WdLogSingleEntry2(3LL, (__int64)i, MonitorType);
          break;
        }
        ++*(_DWORD *)a2;
        if ( v18 == 1 || v18 == 2 )
        {
          ++*((_DWORD *)a2 + 1);
        }
        else if ( v18 == 5 )
        {
          ++*((_DWORD *)a2 + 2);
        }
      }
    }
  }
  v14 = 0;
  if ( v10 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v10 + 8));
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v19 + 40));
LABEL_17:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v20);
  return v14;
}
