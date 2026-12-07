/*
 * XREFs of VidSchiCheckNodeTimeout
 * Callers:
 *     VidSchiCheckGPUTimeout
 *     VidSchiCheckHwProgress
 * Callees:
 *     ?DdiQueryEngineStatus@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_QUERYENGINESTATUS@@@Z
 *     ?VidSchiCaptureRunningProcess@@YAXPEAU_VIDSCH_NODE@@@Z
 *     ?VidSchiCheckHwSchNodeProgress@@YAEPEAU_VIDSCH_NODE@@_N@Z
 *     ?VidSchiStartHwSchNodeProgressMonitoring@@YAXPEAU_VIDSCH_NODE@@@Z
 *     __security_check_cookie
 *     VidSchiRunningDeviceAllowsLongRunningPackets
 *     VidSchiSchedulerNodeToDriverEngine
 *     VidSchiSchedulerNodeToDriverNode
 *     VidSchiSkipXboxNodeTimeout
 */

__int64 __fastcall VidSchiCheckNodeTimeout(struct _VIDSCH_NODE *a1, _QWORD *a2)
{
  __int32 v5; // eax
  signed __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rbx
  unsigned __int64 v9; // rsi
  signed __int64 v10; // rax
  unsigned int v11; // edx
  __int64 v12; // rcx
  unsigned int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rcx
  struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 v16; // [rsp+20h] [rbp-38h] BYREF

  if ( *((_DWORD *)a1 + 111) || *((_DWORD *)a1 + 507) || *((_DWORD *)a1 + 508) )
  {
    if ( a2 )
    {
      *a2 = *((_QWORD *)a1 + 56);
    }
    return 1LL;
  }
  if ( (*((_DWORD *)a1 + 3) & 2) != 0 )
  {
    if ( !VidSchiCheckHwSchNodeProgress(a1, 1) )
    {
LABEL_6:
      if ( (*((_DWORD *)a1 + 3) & 2) == 0 )
      {
        *((_DWORD *)a1 + 110) = 0;
      }
      return *((unsigned int *)a1 + 111);
    }
  }
  else if ( !*((_DWORD *)a1 + 722) )
  {
    goto LABEL_6;
  }
  v5 = _InterlockedExchange((volatile __int32 *)a1 + 122, 0);
  if ( !*((_DWORD *)a1 + 110) || v5 )
  {
    if ( (*((_DWORD *)a1 + 3) & 2) != 0 )
    {
      v10 = *((_QWORD *)a1 + 216);
    }
    else
    {
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)a1 + 12, 0LL, 0LL);
    }
    *((_QWORD *)a1 + 59) = v10;
    *((_QWORD *)a1 + 57) = SharedUserData.TickCountQuad;
    *((_QWORD *)a1 + 56) = SharedUserData.TickCountQuad;
    if ( (*((_DWORD *)a1 + 3) & 2) != 0 )
    {
      VidSchiStartHwSchNodeProgressMonitoring(a1);
    }
    else
    {
      *((_DWORD *)a1 + 110) = 1;
    }
    return *((unsigned int *)a1 + 111);
  }
  *((_QWORD *)a1 + 57) = SharedUserData.TickCountQuad;
  if ( (*((_DWORD *)a1 + 3) & 2) != 0 )
  {
    v6 = *((_QWORD *)a1 + 216);
  }
  else
  {
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)a1 + 12, 0LL, 0LL);
  }
  v7 = *((_QWORD *)a1 + 57);
  if ( *((_QWORD *)a1 + 59) != v6 )
  {
    *((_QWORD *)a1 + 56) = v7;
    *((_QWORD *)a1 + 59) = v6;
    return *((unsigned int *)a1 + 111);
  }
  v8 = v7 - *((_QWORD *)a1 + 56);
  v9 = 10000000LL * g_TdrConfig[1];
  if ( v8 * (unsigned __int64)KeQueryTimeIncrement() <= v9 )
  {
    return *((unsigned int *)a1 + 111);
  }
  if ( !VidSchiSkipXboxNodeTimeout((__int64)a1) )
  {
    if ( !*(_BYTE *)(*((_QWORD *)a1 + 3) + 44LL)
      || !VidSchiRunningDeviceAllowsLongRunningPackets((__int64)a1)
      || (v11 = *((unsigned __int16 *)a1 + 2),
          v12 = *((_QWORD *)a1 + 3),
          v16.OutputFlags.Value = 0,
          v16.InputFlags.Value = VidSchiSchedulerNodeToDriverEngine(v12, v11),
          v16.VidPnSourceId = VidSchiSchedulerNodeToDriverNode(v14, v13),
          (unsigned int)ADAPTER_RENDER::DdiQueryEngineStatus(*(ADAPTER_RENDER **)(v15 + 8), &v16))
      || (*(_BYTE *)&v16.OutputFlags.0 & 1) == 0 )
    {
      VidSchiCaptureRunningProcess(a1);
      *((_DWORD *)a1 + 111) = 1;
      *((_QWORD *)a1 + 58) = v8;
      if ( a2 )
      {
        *a2 = *((_QWORD *)a1 + 56);
      }
      return *((unsigned int *)a1 + 111);
    }
  }
  return 0LL;
}
