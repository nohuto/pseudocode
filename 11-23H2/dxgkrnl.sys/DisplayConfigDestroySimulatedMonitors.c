/*
 * XREFs of ?DisplayConfigDestroySimulatedMonitors@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     MonitorDestroyAllSameTypeSimulatedMonitor
 */

__int64 __fastcall DisplayConfigDestroySimulatedMonitors(struct DXGADAPTER *this, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rbp
  int v6; // r8d
  int v7; // eax
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _BYTE v11[144]; // [rsp+50h] [rbp-B8h] BYREF

  v2 = 0;
  if ( !a2 )
  {
    WdLogSingleEntry1(1LL, 2181LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pContext != NULL", 2181LL, 0LL, 0LL, 0LL, 0LL);
  }
  v5 = a2[1];
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v11, this, 0LL);
  v7 = COREADAPTERACCESS::AcquireExclusive((__int64)v11, v6 + 1, v6);
  if ( v7 >= 0 )
  {
    v7 = MonitorDestroyAllSameTypeSimulatedMonitor((PERESOURCE *)this, *(_DWORD *)a2, v5, *((_BYTE *)a2 + 4) != 0);
    goto LABEL_8;
  }
  if ( v7 != -1073741130 )
  {
LABEL_8:
    v2 = v7;
    goto LABEL_6;
  }
  v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
  v9[3] = this;
  v9[4] = *((int *)this + 102);
  v9[5] = *((unsigned int *)this + 101);
LABEL_6:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v11);
  return v2;
}
