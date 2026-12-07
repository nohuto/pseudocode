/*
 * XREFs of EtwpKernelTraceRundown
 * Callers:
 *     EtwKernelMemoryRundown
 *     EtwpLogKernelTraceRundown
 *     EtwpUpdateSelectedGroupMasks
 * Callees:
 *     CmEtwRunDown
 *     EtwpClockSourceRunDown
 *     EtwpCloseLogger
 *     EtwpExecutiveResourceConfigRunDown
 *     EtwpLogMemInfoRundown
 *     EtwpLogRefSetAutoMark
 *     EtwpObjectTypeRundown
 *     EtwpOpenLogger
 *     EtwpPoolRunDown
 *     EtwpProcessorRundown
 *     EtwpProcessThreadImageRundown
 *     EtwpSampledProfileRunDown
 *     EtwpSpinLockConfigRunDown
 *     IoSetThreadHardErrorMode
 *     KeTraceHgsPlusRundown
 *     MmIdentifyPhysicalMemory
 *     MmLogQueryCombineStats
 *     MmLogSystemShareablePfnInfo
 *     MmPerfLogSessionRundown
 *     PopExecuteOnTargetProcessors
 *     WmiTraceRundownNotify
 */

BOOLEAN __fastcall EtwpKernelTraceRundown(
        _DWORD *a1,
        __int64 a2,
        int a3,
        unsigned __int8 a4,
        unsigned int **a5,
        unsigned int a6)
{
  int v7; // esi
  int v8; // r14d
  BOOLEAN v10; // r12
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // rdi
  __int64 v15; // rdi
  char v16; // r9
  __int16 v17; // r8
  int v18; // r9d
  char v19[56]; // [rsp+30h] [rbp-38h] BYREF
  int v20; // [rsp+80h] [rbp+18h] BYREF

  v20 = a3;
  v7 = a4;
  v19[0] = 0;
  v8 = a3;
  v10 = IoSetThreadHardErrorMode(0);
  v11 = EtwpOpenLogger(v8, a2, 0, v19);
  v12 = v11;
  if ( v11 )
  {
    if ( !a1 )
    {
      v13 = 4LL;
      goto LABEL_13;
    }
    if ( (a1[1] & 0x20) != 0 && !(_BYTE)v7 )
    {
      EtwpLogRefSetAutoMark(0, v11);
    }
    if ( (*a1 & 0xC004) != 0 || (a1[4] & 0x40) != 0 || (*a1 & 1) != 0 || (*a1 & 2) != 0 || (a1[1] & 0x8000000) != 0 )
    {
      EtwpProcessThreadImageRundown((__int64)a1, v12, v7, a5, a6);
    }
    if ( (*a1 & 0x20000) != 0 )
    {
      if ( (a1[2] & 0x1000000) == 0 )
      {
        v16 = 0;
LABEL_58:
        CmEtwRunDown(a2, v8, (*a1 & 0x20000) != 0, v16, v7);
LABEL_12:
        v13 = (__int64)(a1 + 1);
        if ( (a1[1] & 2) != 0 )
        {
          EtwpSampledProfileRunDown((int *)v12, v7, 1);
LABEL_14:
          if ( (*(_DWORD *)v13 & 0x400) != 0 )
          {
            EtwpSampledProfileRunDown((int *)v12, v7, 0);
          }
          if ( (*(_DWORD *)v13 & 0x10000) != 0 )
          {
            EtwpSpinLockConfigRunDown((int *)v12, v7);
          }
          if ( (*(_DWORD *)v13 & 0x20000) != 0 )
          {
            EtwpExecutiveResourceConfigRunDown((int *)v12, v7);
          }
          if ( (*(_DWORD *)v13 & 0x400008) != 0 )
          {
            MmPerfLogSessionRundown(a2, v8, v7);
          }
          if ( (*(_DWORD *)v13 & 0x8000049) != 0 )
          {
            EtwpPoolRunDown((int *)v12, v7);
          }
          if ( (a1[2] & 0x100000) != 0 )
          {
            EtwpClockSourceRunDown((int *)v12, v7);
          }
          if ( (a1[5] & 0x180) != 0 )
          {
            KeTraceHgsPlusRundown(v7);
          }
LABEL_28:
          if ( (_BYTE)v7 )
          {
            if ( a1 )
            {
              if ( (*(_DWORD *)v13 & 0x8000000) != 0 )
              {
                MmIdentifyPhysicalMemory(a2, v8, 645, 1);
                MmLogSystemShareablePfnInfo(a2, v8);
              }
              if ( (*(_DWORD *)v13 & 0x20) != 0 )
              {
                EtwpLogRefSetAutoMark(v7, v12);
              }
            }
            goto LABEL_34;
          }
          if ( a1 )
          {
            if ( (*(_DWORD *)v13 & 0x8000000) != 0 )
            {
              MmLogSystemShareablePfnInfo(a2, v8);
              MmIdentifyPhysicalMemory(a2, v8, 645, 1);
            }
            if ( (*(_DWORD *)v13 & 9) != 0 || (a1[5] & 0x40) != 0 )
            {
              EtwpLogMemInfoRundown(v12);
              if ( (a1[5] & 0x40) != 0 )
              {
                v17 = 650;
                v18 = 2;
              }
              else
              {
                v17 = 547;
                v18 = 0;
              }
              MmIdentifyPhysicalMemory(a2, v8, v17, v18);
            }
            if ( (*(_DWORD *)v13 & 0x80000) != 0 )
            {
              MmLogQueryCombineStats(a2, &v20, 0LL);
              v8 = v20;
            }
            if ( (*a1 & 0x200) != 0 )
            {
              WmiTraceRundownNotify(**(_QWORD **)(v12 + 1096), v8);
            }
            v15 = (__int64)(a1 + 4);
            if ( (a1[4] & 0x8000) != 0 )
            {
              PopExecuteOnTargetProcessors((__int64)KeActiveProcessors, (__int64)PpmTracePerfIdleRundown, 0LL, 0LL);
              goto LABEL_47;
            }
          }
          else
          {
            v15 = 16LL;
          }
          if ( !a1 )
          {
LABEL_34:
            EtwpCloseLogger(v8, a2, v19[0]);
            return IoSetThreadHardErrorMode(v10);
          }
LABEL_47:
          if ( (*(_DWORD *)v15 & 0x40) != 0 || (*(_DWORD *)v15 & 0x80u) != 0 )
          {
            EtwpObjectTypeRundown((int *)v12, 0);
          }
          if ( (a1[2] & 0x10000) != 0 )
          {
            EtwpProcessorRundown((int *)v12);
          }
          goto LABEL_34;
        }
LABEL_13:
        if ( !a1 )
        {
          goto LABEL_28;
        }
        goto LABEL_14;
      }
    }
    else if ( (a1[2] & 0x1000000) == 0 )
    {
      goto LABEL_12;
    }
    v16 = 1;
    goto LABEL_58;
  }
  return IoSetThreadHardErrorMode(v10);
}
