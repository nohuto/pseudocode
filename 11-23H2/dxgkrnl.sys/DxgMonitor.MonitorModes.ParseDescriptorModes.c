/*
 * XREFs of ?ParseDescriptorModes@MonitorModes@DxgMonitor@@AEAAJAEBUIMonitorDescriptor@2@@Z
 * Callers:
 *     ?OnDescriptorUpdated@MonitorModes@DxgMonitor@@QEAAJPEBUIMonitorDescriptor@2@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?ConvertFrequencyRange@@YAJPEBU_FrequencyRangeDescriptor@@PEAU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@@Z
 *     ?ConvertMonitorCapablitiesOrigin@@YAJW4__WMI_MONITOR_CAPABILITY_ORIGIN_TYPE@@PEAW4_D3DKMDT_MONITOR_CAPABILITIES_ORIGIN@@@Z
 *     ?ConvertMonitorModeTimingType@@YAJW4__WMI_MONITOR_TIMING_TYPE@@PEAW4_D3DKMDT_MONITOR_TIMING_TYPE@@@Z
 *     ?ConvertVideoSignalInfo@@YAJPEBU_VideoModeDescriptor@@PEAU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     _guard_dispatch_icall_nop
 *     MonitorLogBadEDID
 */

__int64 __fastcall DxgMonitor::MonitorModes::ParseDescriptorModes(
        DxgMonitor::MonitorModes *this,
        const struct DxgMonitor::IMonitorDescriptor *a2)
{
  _QWORD *v4; // r13
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rbx
  unsigned __int16 *v8; // rbx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdi
  __int16 v12; // cx
  __int128 v13; // xmm6
  char *v14; // rax
  _DWORD *v15; // rdi
  int v16; // ecx
  struct _D3DKMDT_VIDEO_SIGNAL_INFO *v17; // rdx
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rax
  int v21; // ecx
  int v22; // eax
  int v23; // eax
  _DWORD *v24; // rcx
  _QWORD *v25; // rdi
  _QWORD *v26; // rax
  unsigned int v27; // eax
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // rcx
  unsigned __int16 *v31; // rax
  int v32; // eax
  int v33; // r15d
  struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *v34; // rdi
  int v35; // eax
  int v36; // r13d
  DxgMonitor::MonitorModes *v38; // rdi
  DxgMonitor::MonitorModes **v39; // rcx
  int v40; // [rsp+30h] [rbp-30h] BYREF
  int v41; // [rsp+34h] [rbp-2Ch]
  __int128 v42; // [rsp+38h] [rbp-28h]
  unsigned __int16 v43; // [rsp+A0h] [rbp+40h] BYREF
  int v44; // [rsp+A8h] [rbp+48h] BYREF
  unsigned int v45; // [rsp+B0h] [rbp+50h]
  int v46; // [rsp+B8h] [rbp+58h]

  LOBYTE(v46) = 0;
  WdLogSingleEntry2(7LL, (__int64)this, (__int64)a2);
  v4 = (_QWORD *)((char *)this + 128);
  if ( (_QWORD *)*v4 != v4 )
  {
    WdLogSingleEntry0(1LL);
  }
  v5 = *(_QWORD *)a2;
  v44 = 0;
  v6 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, int *, _QWORD, _QWORD))(v5 + 192))(
         a2,
         &v44,
         0LL,
         0LL);
  v7 = v6;
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741789 )
  {
    goto LABEL_39;
  }
  if ( v44 )
  {
    v8 = (unsigned __int16 *)operator new[](56LL * (unsigned int)(v44 - 1) + 60, 0x4D677844u, POOL_FLAG_PAGED);
    if ( !v8 )
    {
      WdLogSingleEntry0(2LL);
LABEL_43:
      LODWORD(v11) = -1073741801;
      goto LABEL_45;
    }
    v9 = *(_QWORD *)a2;
    v40 = 0;
    v10 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, int *, int *, unsigned __int16 *))(v9 + 192))(
            a2,
            &v44,
            &v40,
            v8 + 2);
    v11 = v10;
    if ( v10 < 0 )
    {
LABEL_44:
      WdLogSingleEntry1(2LL, v11);
LABEL_45:
      if ( !v8 )
      {
        return (unsigned int)v11;
      }
      goto LABEL_49;
    }
    v12 = v44;
    *v8 = v44;
    v8[1] = v40;
    *(_QWORD *)&v42 = 0x800000008LL;
    *((_QWORD *)&v42 + 1) = 8LL;
    v45 = 0;
    if ( v12 )
    {
      v13 = v42;
      do
      {
        v14 = (char *)operator new[](0x78uLL, 0x4D677844u, POOL_FLAG_PAGED);
        v15 = v14;
        if ( !v14 )
        {
          goto LABEL_48;
        }
        v16 = *((_DWORD *)this + 31);
        v17 = (struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v14 + 8);
        *((_DWORD *)this + 31) = v16 + 1;
        v18 = 28LL * v45;
        *v15 = v16;
        *(_QWORD *)&v42 = v18 * 2;
        v19 = ConvertVideoSignalInfo((const struct _VideoModeDescriptor *)&v8[v18 + 2], v17);
        v41 = v19;
        if ( v19 < 0
          || (v20 = v42,
              v15[16] = 2,
              *(_OWORD *)(v15 + 17) = v13,
              v19 = ConvertMonitorCapablitiesOrigin(
                      *((unsigned __int8 *)v8 + v20 + 57),
                      (struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *)(v15 + 21)),
              v41 = v19,
              v19 < 0)
          || (v19 = ConvertMonitorModeTimingType(*((unsigned __int8 *)v8 + v42 + 58), v15 + 28), v41 = v19, v19 < 0) )
        {
          WdLogSingleEntry1(3LL, v19);
          MonitorLogBadEDID(v41);
          operator delete(v15);
        }
        else
        {
          v21 = (unsigned __int8)v46;
          v22 = v8[1];
          if ( (unsigned int)(v15[28] - 1) <= 2 )
          {
            v21 = 1;
          }
          v46 = v21;
          if ( v22 == v45 )
          {
            if ( *((_QWORD *)this + 18) )
            {
              WdLogSingleEntry0(1LL);
            }
            *((_QWORD *)this + 18) = v15;
            v23 = 1;
          }
          else
          {
            v23 = 2;
          }
          v24 = v15;
          v25 = v15 + 24;
          v24[22] = v23;
          ++*((_DWORD *)this + 30);
          v26 = (_QWORD *)*((_QWORD *)this + 17);
          if ( (_QWORD *)*v26 != v4 )
          {
LABEL_30:
            __fastfail(3u);
          }
          *v25 = v4;
          v25[1] = v26;
          *v26 = v25;
          *((_QWORD *)this + 17) = v25;
        }
        v27 = *v8;
      }
      while ( ++v45 < v27 );
    }
    operator delete(v8);
  }
  else
  {
    WdLogSingleEntry0(3LL);
  }
  v28 = *(_QWORD *)a2;
  v43 = 0;
  v29 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, unsigned __int16 *, _QWORD))(v28 + 200))(
          a2,
          &v43,
          0LL);
  v7 = v29;
  if ( v29 == -1073741275 )
  {
    WdLogNewEntry5_WdTrace(v30);
    goto LABEL_36;
  }
  if ( (int)(v29 + 0x80000000) >= 0 && v29 != -1073741789 )
  {
LABEL_39:
    WdLogSingleEntry1(2LL, v7);
    return (unsigned int)v7;
  }
  if ( !v43 )
  {
    goto LABEL_36;
  }
  v31 = (unsigned __int16 *)operator new[](52LL * v43 + 4, 0x4D677844u, POOL_FLAG_PAGED);
  v8 = v31;
  if ( !v31 )
  {
    WdLogSingleEntry0(2LL);
    goto LABEL_43;
  }
  *v31 = v43;
  v32 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)a2 + 200LL))(
          a2,
          v31,
          v31 + 2);
  v11 = v32;
  if ( v32 < 0 )
  {
    goto LABEL_44;
  }
  v33 = 0;
  if ( v43 )
  {
    while ( 1 )
    {
      v34 = (struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *)operator new[](0x40uLL, 0x4D677844u, POOL_FLAG_PAGED);
      if ( !v34 )
      {
        break;
      }
      v35 = ConvertFrequencyRange((const struct _FrequencyRangeDescriptor *)&v8[26 * v33 + 2], v34);
      v36 = v35;
      if ( v35 < 0 )
      {
        WdLogSingleEntry1(3LL, v35);
        MonitorLogBadEDID(v36);
        operator delete(v34);
      }
      else
      {
        v38 = (DxgMonitor::MonitorModes *)&v34[1];
        v39 = (DxgMonitor::MonitorModes **)*((_QWORD *)this + 23);
        if ( *v39 != (DxgMonitor::MonitorModes *)((char *)this + 176) )
        {
          goto LABEL_30;
        }
        *(_QWORD *)v38 = (char *)this + 176;
        *((_QWORD *)v38 + 1) = v39;
        *v39 = v38;
        *((_QWORD *)this + 23) = v38;
        ++*((_DWORD *)this + 42);
      }
      if ( ++v33 >= (unsigned int)v43 )
      {
        goto LABEL_35;
      }
    }
LABEL_48:
    WdLogSingleEntry0(2LL);
    LODWORD(v11) = -1073741801;
LABEL_49:
    operator delete(v8);
    return (unsigned int)v11;
  }
LABEL_35:
  operator delete(v8);
LABEL_36:
  if ( !(_BYTE)v46 && !*((_DWORD *)this + 42) )
  {
    *((_DWORD *)this + 28) = 2;
  }
  return 0LL;
}
