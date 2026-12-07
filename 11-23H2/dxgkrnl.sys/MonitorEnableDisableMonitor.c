/*
 * XREFs of MonitorEnableDisableMonitor
 * Callers:
 *     DxgkPowerOnOffMonitor
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_EnableDisableMonitor@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 *     ?_GetUsb4TargetList@MONITOR_MGR@@QEAAJPEAK0@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?QueueWorkItem@USB4_POWERON_WORK_QUEUE@@QEAAJPEAVDXGADAPTER@@KPEAKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SendHostMonitorPowerMsg@HOSTVMMONITORMAPPING@@QEAAXU_LUID@@IE@Z
 */

__int64 __fastcall MonitorEnableDisableMonitor(
        struct DXGADAPTER *a1,
        unsigned int a2,
        unsigned int *a3,
        char a4,
        unsigned __int8 a5,
        unsigned __int64 a6,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a7)
{
  unsigned int *v7; // r12
  __int64 v8; // r14
  __int64 v10; // r13
  _QWORD *v11; // rax
  unsigned __int64 v12; // rbx
  unsigned int v13; // eax
  __int64 v14; // rdi
  unsigned __int64 v15; // r15
  char v16; // r15
  int v17; // edi
  bool v18; // zf
  int *v19; // rbx
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v22; // rax
  char v23; // r14
  unsigned int *v24; // rbx
  __int64 v25; // r13
  unsigned __int8 v26; // di
  int v27; // eax
  unsigned int *v28; // r15
  unsigned int *v29; // rbx
  bool v30; // of
  SIZE_T v31; // rax
  unsigned int *v32; // rax
  int v33; // eax
  unsigned int *v34; // [rsp+40h] [rbp-58h]
  __int64 v35; // [rsp+48h] [rbp-50h]
  unsigned __int8 v36; // [rsp+A0h] [rbp+8h]
  unsigned int v39; // [rsp+B8h] [rbp+20h] BYREF

  LOBYTE(v39) = a4;
  v7 = a3;
  v8 = a2;
  v10 = a2;
  v11 = (_QWORD *)WdLogNewEntry5_WdTrace(a1);
  v11[5] = 2LL;
  v11[4] = a1;
  v11[3] = v8;
  if ( a1 )
  {
    if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1) )
    {
      WdLogSingleEntry0(1LL);
    }
    if ( !*((_QWORD *)a1 + 365) )
    {
      WdLogSingleEntry0(1LL);
    }
    v34 = *(unsigned int **)(*((_QWORD *)a1 + 365) + 112LL);
    if ( v34 )
    {
      v12 = a6;
      v13 = v8 - 1;
      v36 = 0;
      a5 = 0;
      v14 = (unsigned int)(v8 - 1);
      v35 = v14;
      v15 = (a6 != 0) + 2LL;
      if ( (_DWORD)v8 != 1 )
      {
        v23 = v39;
        v24 = v7;
        v25 = v13;
        v26 = 0;
        do
        {
          v27 = MONITOR_MGR::_EnableDisableMonitor((__int64)v34, *v24, v23, 2, v15, (__int64)a7, &a5);
          if ( v27 < 0 )
          {
            WdLogSingleEntry3(2LL, *v24, (__int64)a1, v27);
          }
          v26 |= a5;
          ++v24;
          --v25;
        }
        while ( v25 );
        LODWORD(v8) = a2;
        v7 = a3;
        v10 = a2;
        v12 = a6;
        v36 = v26;
        v14 = v35;
      }
      v16 = v39;
      v17 = MONITOR_MGR::_EnableDisableMonitor((__int64)v34, v7[v14], v39, 2, v12, (__int64)a7, &a5);
      if ( v17 < 0 )
      {
        return (unsigned int)v17;
      }
      if ( (_DWORD)v8 )
      {
        v18 = v12 == 0;
        v19 = (int *)v7;
        if ( v18 )
        {
          do
          {
            Global = DXGGLOBAL::GetGlobal();
            HOSTVMMONITORMAPPING::SendHostMonitorPowerMsg(
              (KSPIN_LOCK *)Global + 38111,
              *(struct _LUID *)((char *)a1 + 404),
              *v19++,
              1);
            --v10;
          }
          while ( v10 );
        }
        else
        {
          do
          {
            v22 = DXGGLOBAL::GetGlobal();
            HOSTVMMONITORMAPPING::SendHostMonitorPowerMsg(
              (KSPIN_LOCK *)v22 + 38111,
              *(struct _LUID *)((char *)a1 + 404),
              *v19++,
              0);
            --v10;
          }
          while ( v10 );
        }
      }
      if ( !(v36 | a5) || v16 != 1 )
      {
        return (unsigned int)v17;
      }
      v28 = 0LL;
      v29 = 0LL;
      if ( (_DWORD)v8 == 1 && *v7 == -1 )
      {
        v8 = v34[8];
        v31 = 4 * v8;
        v30 = (v34[8] * (unsigned __int128)4u) >> 64 != 0;
        v39 = v34[8];
        if ( v30 )
        {
          v31 = -1LL;
        }
        v32 = (unsigned int *)operator new[](v31, 0x4D677844u, POOL_FLAG_PAGED);
        v29 = v32;
        if ( v32 )
        {
          MONITOR_MGR::_GetUsb4TargetList((MONITOR_MGR *)v34, &v39, v32);
          LODWORD(v8) = v39;
          v28 = v29;
        }
        else
        {
          WdLogSingleEntry1(2LL, v8);
          v17 = -1073741801;
        }
        if ( v17 < 0 )
        {
          goto LABEL_36;
        }
      }
      else
      {
        v28 = v7;
      }
      v33 = USB4_POWERON_WORK_QUEUE::QueueWorkItem(
              (USB4_POWERON_WORK_QUEUE *)((char *)MONITOR_MGR::_pUsb4Manager + 72),
              a1,
              v8,
              v28,
              a7);
      v17 = v33;
      if ( v33 < 0 )
      {
        WdLogSingleEntry1(2LL, v33);
      }
LABEL_36:
      if ( v29 )
      {
        operator delete(v29);
      }
      return (unsigned int)v17;
    }
    WdLogSingleEntry1(2LL, (__int64)a1);
  }
  return 3221225485LL;
}
