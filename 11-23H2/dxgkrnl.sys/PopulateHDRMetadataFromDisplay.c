/*
 * XREFs of ?PopulateHDRMetadataFromDisplay@@YAJIPEAVADAPTER_DISPLAY@@PEAU_D3DDDI_HDR_METADATA_HDR10@@PEAW4_D3DDDI_HDR_METADATA_TYPE@@@Z
 * Callers:
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 *     ?PreparePresentIndirect@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAVBLTENTRY@@@Z
 * Callees:
 *     ??1?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@QEAA@XZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@PEAUHDXGMONITOR__@@@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     DXGKCALLONEXIT__lambda_897d21a97c0cf1b919de605caa0104f9___
 *     MonitorGetAdvancedColorMetadataOverride
 *     MonitorGetMonitorHandle
 *     MonitorReleaseMonitorHandle
 */

__int64 __fastcall PopulateHDRMetadataFromDisplay(
        unsigned int a1,
        struct ADAPTER_DISPLAY *this,
        struct _D3DDDI_HDR_METADATA_HDR10 *a3,
        enum _D3DDDI_HDR_METADATA_TYPE *a4)
{
  __int64 v4; // rbx
  int MonitorHandle; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 CurrentProcess; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  char v15; // bl
  int AdvancedColorMetadataOverride; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v22; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v23[2]; // [rsp+50h] [rbp-20h] BYREF
  char v24; // [rsp+60h] [rbp-10h]
  struct ADAPTER_DISPLAY *v25; // [rsp+88h] [rbp+18h] BYREF

  v25 = this;
  v4 = a1;
  if ( this && a3 && a4 && *((_DWORD *)this + 24) > a1 && ADAPTER_DISPLAY::IsVidPnSourceActive(this, a1) )
  {
    v21[0] = 0LL;
    MonitorHandle = MonitorGetMonitorHandle(
                      *((_QWORD *)v25 + 2),
                      *(_DWORD *)(4000 * v4 + *((_QWORD *)v25 + 16) + 1088),
                      1,
                      PopulateHDRMetadataFromDisplay,
                      v21);
    v10 = MonitorHandle;
    if ( MonitorHandle < 0 )
    {
      CurrentProcess = PsGetCurrentProcess(v9, v8);
      WdLogSingleEntry2(3LL, v10, CurrentProcess);
      return (unsigned int)v10;
    }
    *(_QWORD *)&v22 = &v25;
    *((_QWORD *)&v22 + 1) = v21;
    DXGKCALLONEXIT__lambda_897d21a97c0cf1b919de605caa0104f9_((__int64)v23, &v22);
    v14 = v21[0];
    if ( v21[0] )
    {
      MONITOR_MGR::AcquireMonitorShared(&v22, v21[0]);
      if ( (_QWORD)v22 )
      {
        v15 = *(_BYTE *)(*(_QWORD *)(v22 + 224) + 428LL);
        ExReleaseResourceLite((PERESOURCE)(v22 + 24));
        KeLeaveCriticalRegion();
        if ( !v15 )
        {
          LODWORD(v10) = -1073741822;
          goto LABEL_20;
        }
        AdvancedColorMetadataOverride = MonitorGetAdvancedColorMetadataOverride(v21[0], (__int64)a3);
        v10 = AdvancedColorMetadataOverride;
        if ( AdvancedColorMetadataOverride >= 0 )
        {
          *a4 = D3DDDI_HDR_METADATA_TYPE_HDR10;
          LODWORD(v10) = 0;
          goto LABEL_20;
        }
        v19 = PsGetCurrentProcess(v18, v17);
        v20 = v10;
LABEL_19:
        WdLogSingleEntry2(3LL, v20, v19);
LABEL_20:
        if ( v24 )
        {
          MonitorReleaseMonitorHandle(
            *(_QWORD *)(*(_QWORD *)v23[0] + 16LL),
            *(_QWORD *)v23[1],
            PopulateHDRMetadataFromDisplay);
        }
        return (unsigned int)v10;
      }
      LODWORD(v10) = -1073741275;
      WdLogSingleEntry1(2LL, -1073741275LL);
      RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v22);
    }
    else
    {
      LODWORD(v10) = -1073741811;
    }
    v19 = PsGetCurrentProcess(v13, v14);
    v20 = (int)v10;
    goto LABEL_19;
  }
  return 3221225485LL;
}
