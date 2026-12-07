/*
 * XREFs of ?RemoveAllPathsFromSource@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ?DdiEnumVidPnCofuncModality@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_ENUMVIDPNCOFUNCMODALITY@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@@SAPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RemoveAllPathsFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::RemoveAllPathsFromSource(
        DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  ApplyPermissionWithinThisScope *v11; // rcx
  __int64 Container; // rsi
  __int64 v13; // rbx
  __int64 v14; // r9
  ADAPTER_DISPLAY *v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // [rsp+28h] [rbp-29h]
  __int64 v21; // [rsp+28h] [rbp-29h]
  int v22; // [rsp+48h] [rbp-9h] BYREF
  __int64 v23; // [rsp+50h] [rbp-1h]
  char v24; // [rsp+58h] [rbp+7h]
  struct _DXGKARG_ENUMVIDPNCOFUNCMODALITY v25; // [rsp+60h] [rbp+Fh] BYREF
  _BYTE v26[32]; // [rsp+78h] [rbp+27h] BYREF

  v22 = -1;
  v23 = 0LL;
  v3 = (__int64)this;
  v4 = (unsigned int)a2;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v24 = 1;
    v22 = 6025;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 6025);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v22, 6025);
  v5 = ExposedViaHandle<DMMVIDPNTOPOLOGY,D3DKMDT_HVIDPNTOPOLOGY__ *>::GetFromHandle(v3);
  v7 = v5;
  if ( v5 )
  {
    if ( ((unsigned __int16)((2 << *(_BYTE *)(v5 + 76)) - 1) & *(_WORD *)(v5 + 78)) != 0 )
    {
      WdLogSingleEntry0(1LL);
    }
    ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
      (__int64)&v25,
      v7 + 56,
      2u,
      v6,
      v20,
      *(_QWORD *)(v7 + 40));
    v8 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((DMMVIDPNTOPOLOGY *)v7, v4);
    v3 = v8;
    if ( v8 < 0 )
    {
      v10 = (_QWORD *)WdLogNewEntry5_WdTrace(v9);
      v11 = (ApplyPermissionWithinThisScope *)&v25;
      v10[3] = v7;
      v10[4] = v4;
      v10[5] = v3;
LABEL_23:
      ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(v11);
      goto LABEL_26;
    }
    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)&v25);
    if ( *(_QWORD *)(v7 + 24) != v7 + 24 )
    {
      Container = ContainedBy<DMMVIDPN>::GetContainer(v7 + 160);
      v13 = *(_QWORD *)(Container + 48);
      if ( !*(_QWORD *)(v13 + 8) )
      {
        WdLogSingleEntry0(1LL);
      }
      v3 = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 16LL);
      if ( !DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)v3) )
      {
        WdLogSingleEntry0(1LL);
      }
      if ( ((unsigned __int16)((2 << *(_BYTE *)(v7 + 76)) - 1) & *(_WORD *)(v7 + 78)) != 0 )
      {
        WdLogSingleEntry0(1LL);
      }
      ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
        (__int64)v26,
        v7 + 56,
        3u,
        v14,
        v21,
        *(_QWORD *)(v7 + 40));
      *((_DWORD *)&v25.EnumPivot + 2) = 0;
      if ( Container == -88 )
      {
        v25.hConstrainingVidPn = 0LL;
      }
      else
      {
        v25.hConstrainingVidPn = (D3DKMDT_HVIDPN)Container;
      }
      v15 = *(ADAPTER_DISPLAY **)(v3 + 2920);
      v25.EnumPivotType = D3DKMDT_EPT_NOPIVOT;
      v25.EnumPivot.VidPnSourceId = -1;
      v25.EnumPivot.VidPnTargetId = -1;
      v16 = ADAPTER_DISPLAY::DdiEnumVidPnCofuncModality(v15, &v25);
      LODWORD(v3) = v16;
      if ( v16 < 0 )
      {
        WdLogSingleEntry3(2LL, Container, v4, v16);
        v11 = (ApplyPermissionWithinThisScope *)v26;
        goto LABEL_23;
      }
      ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v26);
    }
    LODWORD(v3) = 0;
    goto LABEL_26;
  }
  WdLogSingleEntry1(2LL, v3);
  LODWORD(v3) = -1071774976;
LABEL_26:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
  if ( v24 )
  {
    LOBYTE(v17) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v22);
    }
  }
  return (unsigned int)v3;
}
