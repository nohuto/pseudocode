/*
 * XREFs of ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 * Callers:
 *     ?_AddPathToVidPnTopology@VIDPN_MGR@@AEBAJQEAVDMMVIDPNTOPOLOGY@@QEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@E@Z
 *     ?DmmGetMultisamplingMethodSetFromClientVidPnSource@@YAJQEAXIIIW4_D3DDDIFORMAT@@_KPEAU_D3DDDI_MULTISAMPLINGMETHOD@@PEA_K@Z
 *     ?PinPathContentRotation@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@_N@Z
 *     ?PinPathContentRotation@VIDPN_MGR@@QEBAJQEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@_N@Z
 *     ?PinPathContentScaling@VIDPN_MGR@@QEBAJQEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@_N@Z
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@I_N@Z
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 *     ?UnpinMode@DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@_N@Z
 *     ?UnpinMode@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@_N@Z
 *     ?UnpinPathContentRotation@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@II_N@Z
 *     ?UnpinPathContentScaling@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@II_N@Z
 *     ?UnpinPathModalityFromSource@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@I@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ?DdiEnumVidPnCofuncModality@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_ENUMVIDPNCOFUNCMODALITY@@@Z
 *     ?DdiIsSupportedVidPn@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_ISSUPPORTEDVIDPN@@@Z
 *     ?DmmIsAllSourcesPixelFormatValid@@YAEPEAVDMMVIDPNTOPOLOGY@@@Z
 */

__int64 __fastcall VIDPN_MGR::FormalizeVidPnChange(__int64 a1, __int64 a2, int a3, __int64 a4, DXGK_ENUM_PIVOT *a5)
{
  __int64 v5; // rbx
  char v6; // r12
  __int64 v9; // rsi
  __int64 v10; // r13
  bool v11; // zf
  int IsSupportedVidPn; // eax
  __int64 v13; // rsi
  __int64 result; // rax
  __int64 v15; // rsi
  __int64 v16; // r13
  __int64 v17; // rax
  D3DKMDT_ENUMCOFUNCMODALITY_PIVOT_TYPE v18; // esi
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  _QWORD *v23; // rax
  _QWORD *v24; // r14
  __int64 v25; // [rsp+20h] [rbp-60h]
  _DXGKARG_ISSUPPORTEDVIDPN v26; // [rsp+40h] [rbp-40h] BYREF
  _DXGKARG_ENUMVIDPNCOFUNCMODALITY v27; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v28[24]; // [rsp+68h] [rbp-18h] BYREF

  v5 = a3;
  v6 = a4;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (int)v5 <= 6 )
  {
    switch ( (_DWORD)v5 )
    {
      case 6:
        goto LABEL_25;
      case 1:
        goto LABEL_10;
      case 2:
        goto LABEL_25;
      case 3:
        goto LABEL_10;
      case 4:
        goto LABEL_25;
      case 5:
        goto LABEL_10;
    }
LABEL_67:
    WdLogSingleEntry1(2LL, v5);
    goto LABEL_25;
  }
  if ( (_DWORD)v5 != 7 )
  {
    if ( (_DWORD)v5 == 8 )
    {
      goto LABEL_25;
    }
    if ( (_DWORD)v5 != 9 )
    {
      if ( (unsigned int)(v5 - 10) < 2 )
      {
        goto LABEL_25;
      }
      goto LABEL_67;
    }
  }
LABEL_10:
  if ( a2 && *(_DWORD *)(a2 + 64) == 1833172997 )
  {
    v9 = a2;
  }
  else
  {
    v9 = 0LL;
  }
  if ( !*(_BYTE *)(v9 + 296) && !DmmIsAllSourcesPixelFormatValid((struct DMMVIDPNTOPOLOGY *)(v9 + 96)) )
  {
    WdLogSingleEntry1(2LL, a2);
    goto LABEL_74;
  }
  if ( ((unsigned __int16)((2 << *(_BYTE *)(v9 + 172)) - 1) & *(_WORD *)(v9 + 174)) != 0 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !*(_QWORD *)(a1 + 8) )
  {
    WdLogSingleEntry0(1LL);
  }
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v10 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v10 + 168)) )
  {
    WdLogSingleEntry0(1LL);
  }
  v11 = *(_QWORD *)(a1 + 8) == 0LL;
  *(_QWORD *)&v26.IsVidPnSupported = 0LL;
  v26.hDesiredVidPn = (D3DKMDT_HVIDPN)a2;
  if ( v11 )
  {
    WdLogSingleEntry0(1LL);
  }
  IsSupportedVidPn = ADAPTER_DISPLAY::DdiIsSupportedVidPn(*(ADAPTER_DISPLAY **)(a1 + 8), &v26);
  v13 = IsSupportedVidPn;
  if ( IsSupportedVidPn < 0 )
  {
    WdLogSingleEntry3(2LL, a2, v10, IsSupportedVidPn);
    if ( !*(_QWORD *)(a1 + 8) )
    {
      WdLogSingleEntry0(1LL);
    }
    WdLogSingleEntry3(2LL, a2, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL), v13);
    return (unsigned int)v13;
  }
  if ( v26.IsVidPnSupported )
  {
LABEL_25:
    if ( !v6 )
    {
      WdLogSingleEntry4(7LL, v5, a2, a5->VidPnSourceId, a5->VidPnTargetId);
      return 0LL;
    }
    if ( a2 && *(_DWORD *)(a2 + 64) == 1833172997 )
    {
      v15 = a2;
    }
    else
    {
      v15 = 0LL;
    }
    v16 = v15 + 152;
    if ( ((unsigned __int16)((2 << *(_BYTE *)(v15 + 172)) - 1) & *(_WORD *)(v15 + 174)) != 0 )
    {
      WdLogSingleEntry0(1LL);
    }
    v17 = *(_QWORD *)(v15 + 136);
    v18 = D3DKMDT_EPT_SCALING;
    ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope((__int64)v28, v16, 3u, a4, v25, v17);
    if ( !*(_QWORD *)(a1 + 8) )
    {
      WdLogSingleEntry0(1LL);
    }
    v19 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v19 + 184)
      && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v19 + 168)) )
    {
      WdLogSingleEntry0(1LL);
    }
    *(_QWORD *)&v27.EnumPivot.VidPnTargetId = 0LL;
    v27.hConstrainingVidPn = (D3DKMDT_HVIDPN)a2;
    if ( (int)v5 <= 6 )
    {
      if ( (_DWORD)v5 != 6 )
      {
        if ( (_DWORD)v5 == 1 || (_DWORD)v5 == 2 )
        {
LABEL_66:
          v18 = D3DKMDT_EPT_NOPIVOT;
          goto LABEL_40;
        }
        if ( (_DWORD)v5 == 3 || (_DWORD)v5 == 4 )
        {
          v18 = D3DKMDT_EPT_VIDPNSOURCE;
          goto LABEL_40;
        }
        if ( (_DWORD)v5 != 5 )
        {
LABEL_82:
          WdLogSingleEntry1(2LL, v5);
          v18 = D3DKMDT_EPT_UNINITIALIZED;
          goto LABEL_40;
        }
      }
      v18 = D3DKMDT_EPT_VIDPNTARGET;
    }
    else if ( (_DWORD)v5 != 7 && (_DWORD)v5 != 8 )
    {
      if ( (_DWORD)v5 != 9 && (_DWORD)v5 != 10 )
      {
        if ( (_DWORD)v5 != 11 )
        {
          goto LABEL_82;
        }
        goto LABEL_66;
      }
      v18 = D3DKMDT_EPT_ROTATION;
    }
LABEL_40:
    v27.EnumPivotType = v18;
    if ( a5 )
    {
      v27.EnumPivot = *a5;
    }
    else
    {
      v27.EnumPivot.VidPnSourceId = -1;
      v27.EnumPivot.VidPnTargetId = -1;
    }
    if ( !*(_QWORD *)(a1 + 8) )
    {
      WdLogSingleEntry0(1LL);
    }
    v20 = ADAPTER_DISPLAY::DdiEnumVidPnCofuncModality(*(ADAPTER_DISPLAY **)(a1 + 8), &v27);
    LODWORD(v13) = v20;
    if ( v20 < 0 )
    {
      WdLogSingleEntry4(2LL, a2, v27.EnumPivot.VidPnSourceId, v27.EnumPivot.VidPnTargetId, v20);
    }
    else
    {
      LODWORD(v13) = 0;
    }
    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v28);
    if ( (int)v13 >= 0 )
    {
      return 0LL;
    }
    v23 = (_QWORD *)WdLogNewEntry5_WdTrace(v21);
    v24 = v23;
    v23[3] = a2;
    v23[4] = v5;
    v23[5] = a5;
    if ( !*(_QWORD *)(a1 + 8) )
    {
      WdLogSingleEntry0(1LL);
    }
    v22 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
    v24[7] = (int)v13;
    v24[6] = v22;
    return (unsigned int)v13;
  }
LABEL_74:
  if ( !*(_QWORD *)(a1 + 8) )
  {
    WdLogSingleEntry0(1LL);
  }
  WdLogSingleEntry2(7LL, a2, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL));
  result = 3223192321LL;
  if ( (_DWORD)v5 != 1 )
  {
    return 3223192326LL;
  }
  return result;
}
