/*
 * XREFs of ?GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 * Callees:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@QEAA?AW4Variant_AutoGameModeProfile@@W4VariantReportingKind@3@_N@Z
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@QEAA?AW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@3@_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsUsingPowerProfile@BroadcastDVRComponent@@AEAA_NAEBU_GUID@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BroadcastDVRComponent::GetGameModeRequest(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r15
  BOOL v8; // r14d
  LSTATUS DWORD; // eax
  unsigned int v10; // ecx
  LSTATUS v11; // eax
  unsigned int v12; // ecx
  LSTATUS v13; // eax
  unsigned int v14; // ecx
  int *v15; // r9
  unsigned int v16; // esi
  int v17; // edx
  char v18; // r12
  unsigned int v19; // edx
  int v20; // ecx
  const struct _GUID *v21; // rdx
  BroadcastDVRComponent *v22; // rcx
  unsigned __int8 Variant; // r15
  bool IsUsingPowerProfile; // al
  __int64 v25; // rax
  DWORD ActiveProcessorCount; // edi
  __int64 v27; // r8
  int *v28; // r9
  unsigned __int8 v29; // al
  _WORD *v30; // rdx
  unsigned int i; // r9d
  int v32; // r8d
  __int64 v33; // rcx
  int v34; // eax
  unsigned int *v35; // rax
  unsigned int *v36; // rdx
  unsigned int v37; // r10d
  unsigned int v38; // eax
  unsigned int v39; // ecx
  char v40; // r8
  __int64 v41; // rax
  unsigned int v42; // eax
  unsigned int v43; // eax
  __int64 result; // rax
  unsigned int v45; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v46; // [rsp+44h] [rbp-24h] BYREF
  unsigned int v47; // [rsp+48h] [rbp-20h]
  unsigned int v48; // [rsp+4Ch] [rbp-1Ch]
  unsigned int v49; // [rsp+50h] [rbp-18h]
  __int64 v50; // [rsp+58h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  char v53; // [rsp+B8h] [rbp+50h] BYREF
  int v54; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v55; // [rsp+C8h] [rbp+60h] BYREF

  v7 = a1;
  v8 = *(_BYTE *)(a3 + 5) == 0;
  DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"GpuGameMemoryBudgetPercentage", &v55);
  v10 = 50;
  if ( DWORD >= 0 )
  {
    v10 = v55;
  }
  v48 = v10;
  v11 = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"GpuDwmMemoryBudgetPercentage", &v55);
  v12 = 30;
  if ( v11 >= 0 )
  {
    v12 = v55;
  }
  v49 = v12;
  v13 = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"GpuYieldPercentage", &v55);
  v14 = 2;
  if ( v13 >= 0 )
  {
    v14 = v55;
  }
  v47 = v14;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"DisallowSystemAllowedCpuSets", &v55) >= 0 )
  {
    v8 = v55 != 0;
  }
  v16 = *(_DWORD *)(a3 + 24);
  v17 = *(_DWORD *)(a4 + 28);
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_BYTE *)(a4 + 36) = 2;
  v18 = 1;
  if ( a2 == 5 )
  {
    v19 = v17 & 0xFFFFFFE0 | 0x10;
  }
  else
  {
    v19 = (16 * v8) | v17 & 0xFFFFFFE7 | (8 * !v8) & 0xFFFFFFEF | 7;
  }
  *(_DWORD *)(a4 + 28) = v19;
  if ( *(_QWORD *)(a3 + 16) == -1LL )
  {
    *(_DWORD *)(a4 + 4) = 0;
    if ( !*(_BYTE *)(a3 + 6) )
    {
      v20 = 0;
      if ( a2 == 4 )
      {
        v20 = 8;
      }
      *(_DWORD *)(a4 + 32) = *(_DWORD *)(a4 + 32) & 0xFFFFFFF7 | v20;
    }
    goto LABEL_75;
  }
  if ( *(_BYTE *)(a3 + 6) )
  {
    goto LABEL_28;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGamePowerProfile>::ReportUsage(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetImpl'::`2'::impl,
    1u,
    4294967287LL,
    v15);
  Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGamePowerProfile>::__private_GetVariant((volatile signed __int64 *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetImpl'::`2'::impl);
  if ( !Variant && a2 == 4 )
  {
    Variant = 2;
  }
  IsUsingPowerProfile = BroadcastDVRComponent::IsUsingPowerProfile(v22, v21);
  switch ( Variant )
  {
    case 0u:
      goto LABEL_26;
    case 1u:
      *(_DWORD *)(a4 + 32) |= 8u;
      break;
    case 2u:
      *(_DWORD *)(a4 + 32) |= 8u;
      v35 = (unsigned int *)(a4 + 16);
      v36 = (unsigned int *)(a4 + 16);
      *(_DWORD *)(a4 + 4) = 0;
LABEL_44:
      v37 = v47;
      *v35 = v47;
      v38 = *(_DWORD *)(a4 + 24);
      goto LABEL_45;
    case 3u:
      if ( !IsUsingPowerProfile )
      {
        *(_DWORD *)(a4 + 32) |= 8u;
LABEL_40:
        *(_DWORD *)(a4 + 4) = 0;
        goto LABEL_75;
      }
      break;
    case 4u:
LABEL_26:
      *(_DWORD *)(a4 + 32) = *(_DWORD *)(a4 + 32) & 0xFFFFFFF7 | (8 * !IsUsingPowerProfile);
      break;
  }
  v7 = a1;
LABEL_28:
  if ( a2 != 4 )
  {
    v25 = *(_QWORD *)(a3 + 16);
    if ( v25 || *(_DWORD *)(a3 + 28) || *(_BYTE *)(a3 + 5) )
    {
      *(_QWORD *)(a4 + 8) = v25;
      v43 = *(_DWORD *)(a3 + 28);
      if ( v43 )
      {
        if ( v43 > *(_DWORD *)(a4 + 4) )
        {
          *(_DWORD *)(a4 + 28) |= 0x40u;
        }
        *(_DWORD *)(a4 + 4) = *(_DWORD *)(a3 + 28);
      }
    }
    else
    {
      ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameModeProfile>::ReportUsage(
        (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::GetImpl'::`2'::impl,
        1u,
        v27,
        v28);
      v29 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameModeProfile>::__private_GetVariant((volatile signed __int64 *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::GetImpl'::`2'::impl);
      v30 = &unk_1808889A0;
      for ( i = 0; i < 0x23; ++i )
      {
        if ( *((_BYTE *)v30 + 4) == v29 )
        {
          v32 = *(_DWORD *)v30 >> 28;
          if ( v32 != 12 && ((*(_DWORD *)v30 >> 21) & 0x3F) == ActiveProcessorCount )
          {
            *(_QWORD *)(a4 + 8) = (unsigned __int16)*(_DWORD *)v30;
            if ( (v30[1] & 0x1F) != 0 )
            {
              if ( (v30[1] & 0x1Fu) > *(_DWORD *)(a4 + 4) )
              {
                *(_DWORD *)(a4 + 28) |= 0x40u;
              }
              *(_DWORD *)(a4 + 4) = v30[1] & 0x1F;
            }
            if ( ((v32 - 2) & 0xFFFFFFFB) == 0 )
            {
              goto LABEL_68;
            }
            goto LABEL_75;
          }
        }
        v30 += 4;
      }
      v33 = *(_QWORD *)(v7 + 256);
      v45 = 0;
      LOBYTE(v54) = 1;
      v50 = 0LL;
      v46 = 0;
      v53 = 0;
      v34 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64 *, unsigned int *, int *, char *))(*(_QWORD *)v33 + 88LL))(
              v33,
              &v45,
              &v50,
              &v46,
              &v54,
              &v53);
      if ( v34 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2624LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v34);
        goto LABEL_39;
      }
      if ( v53 )
      {
        v41 = v50;
        if ( !v16 )
        {
          v16 = v45;
        }
        if ( v50 )
        {
          if ( v50 != -1 )
          {
            *(_QWORD *)(a4 + 8) = v50;
            goto LABEL_61;
          }
LABEL_62:
          *(_DWORD *)(a4 + 4) = 0;
        }
        else
        {
LABEL_61:
          if ( v41 == -1 )
          {
            goto LABEL_62;
          }
          v42 = v46;
          if ( v46 )
          {
            if ( v46 > *(_DWORD *)(a4 + 4) )
            {
              *(_DWORD *)(a4 + 28) |= 0x40u;
            }
            *(_DWORD *)(a4 + 4) = v42;
          }
        }
        if ( !(_BYTE)v54 )
        {
          goto LABEL_75;
        }
LABEL_68:
        *(_DWORD *)(a4 + 28) = *(_DWORD *)(a4 + 28) & 0xFFFFFFE7 | 8;
        goto LABEL_75;
      }
LABEL_39:
      if ( ActiveProcessorCount == 2 )
      {
        goto LABEL_40;
      }
      *(_DWORD *)(a4 + 28) = *(_DWORD *)(a4 + 28) & 0xFFFFFFE7 | 8;
      if ( ActiveProcessorCount == 4 )
      {
        *(_DWORD *)(a4 + 4) = 2;
      }
    }
  }
LABEL_75:
  v35 = (unsigned int *)(a4 + 16);
  v36 = (unsigned int *)(a4 + 16);
  if ( !v16 )
  {
    goto LABEL_44;
  }
  *v35 = HIBYTE(v16);
  if ( HIBYTE(v16) > 0xAu )
  {
    *v36 = 100 - HIBYTE(v16);
  }
  v37 = v47;
  *(_DWORD *)(a4 + 20) = BYTE2(v16);
  v38 = BYTE1(v16);
  *(_DWORD *)(a4 + 24) = BYTE1(v16);
LABEL_45:
  v39 = *(_DWORD *)(a4 + 20);
  if ( !v39 && !v38 )
  {
    v40 = 1;
LABEL_81:
    v18 = 0;
    goto LABEL_82;
  }
  v40 = 0;
  if ( v39 < 0x64 && v38 < 0x64 )
  {
    goto LABEL_81;
  }
LABEL_82:
  if ( v40 || v18 || v39 + v38 >= 0x64 )
  {
    *(_DWORD *)(a4 + 20) = v48;
    *(_DWORD *)(a4 + 24) = v49;
  }
  result = *v36 - 2;
  if ( (unsigned int)result > 8 )
  {
    *v36 = v37;
  }
  if ( a2 != 3 )
  {
    *(_DWORD *)(a4 + 4) = 0;
    *v36 = 10;
    *(_DWORD *)(a4 + 20) = 50;
    *(_DWORD *)(a4 + 24) = 30;
  }
  return result;
}
