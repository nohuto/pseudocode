/*
 * XREFs of ?Evaluate@BaseScenarioEvents@details@Health@CreativeFramework@@AEAAXV?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 * Callers:
 *     ??$SetEventValue@$00V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@BaseScenarioEvents@details@Health@CreativeFramework@@QEAAXV?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 * Callees:
 *     ??$PlacementHealthEvaluation@PEBGG_KAEBEPEBGPEBG@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@SAX$$QEAPEBG$$QEAG$$QEA_KAEBE00PEBD@Z
 *     ??$ReportPlacementHealth@PEBGG_KAEBEPEBGPEBG@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@SAX$$QEAPEBG$$QEAG$$QEA_KAEBE00PEBD@Z
 *     ??$ReportSampledPlacementHealth@PEBGG_KAEBEPEBGPEBG@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@SAX$$QEAPEBG$$QEAG$$QEA_KAEBE00PEBD@Z
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@CreativeFramework@@@BaseScenarioEvents@details@Health@CreativeFramework@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthEvaluationInfo@123@AEA_N2PEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?ResolveHealthResultWithTolerance@BaseScenarioEvents@details@Health@CreativeFramework@@AEAA?AW4HealthEvaluationResult@234@W45234@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?ToString@HealthTrackingInfo@details@Health@CreativeFramework@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall CreativeFramework::Health::details::BaseScenarioEvents::Evaluate(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rsi
  const WCHAR *v5; // rdi
  const WCHAR *v6; // rdx
  _DWORD *v7; // rsi
  const WCHAR *v8; // rdx
  _DWORD *v9; // r14
  unsigned __int64 v10; // rsi
  __int64 v11; // r12
  unsigned __int16 v12; // di
  unsigned __int16 v13; // r13
  const void **v14; // rax
  const void **v15; // rax
  __int64 *v16; // rdi
  __int64 v17; // rax
  HKEY v18; // r8
  __int64 v19; // rdx
  char v20; // cl
  char v21; // dl
  _BYTE *v22; // rsi
  const void **v23; // rax
  const void **v24; // rax
  const void **v25; // rax
  std::_Ref_count_base *v26; // rcx
  LPDWORD pcbData; // [rsp+30h] [rbp-D0h]
  DWORD v28[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  const void **v30; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h] BYREF
  const void **v32; // [rsp+60h] [rbp-A0h]
  const void **v33; // [rsp+68h] [rbp-98h]
  const void *v34[3]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v35; // [rsp+88h] [rbp-78h]
  const void *v36[3]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v37; // [rsp+A8h] [rbp-58h]
  unsigned __int16 v38[512]; // [rsp+B0h] [rbp-50h] BYREF

  v29 = a2;
  v4 = (_DWORD *)(a1 + 8);
  *(_WORD *)(a1 + 249) = 256;
  v28[0] = 92;
  v5 = (const WCHAR *)(a1 + 216);
  if ( *(_QWORD *)(a1 + 240) < 8uLL )
  {
    v6 = (const WCHAR *)(a1 + 216);
  }
  else
  {
    v6 = *(const WCHAR **)v5;
  }
  if ( RegGetValueW(HKEY_CURRENT_USER, v6, 0LL, 8u, 0LL, (PVOID)(a1 + 8), v28) || v28[0] <= 4 || *(_BYTE *)v4 != 4 )
  {
    *v4 = 0;
    *(_BYTE *)v4 = 4;
    memset_0((void *)(a1 + 16), 0, 0x58uLL);
  }
  v7 = (_DWORD *)(a1 + 104);
  *(_WORD *)(a1 + 251) = 256;
  v28[0] = 36;
  if ( *((_QWORD *)v5 + 3) < 8uLL )
  {
    v8 = v5;
  }
  else
  {
    v8 = *(const WCHAR **)v5;
  }
  if ( RegGetValueW(HKEY_CURRENT_USER, v8, L"PlacementReported", 8u, 0LL, (PVOID)(a1 + 104), v28)
    || v28[0] <= 4
    || *(_BYTE *)v7 != 4 )
  {
    *v7 = 0;
    *(_BYTE *)v7 = 4;
    *(_OWORD *)(a1 + 112) = 0LL;
    *(_OWORD *)(a1 + 128) = 0LL;
  }
  v9 = (_DWORD *)(a1 + 144);
  *(_WORD *)(a1 + 253) = 256;
  v28[0] = 36;
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
  {
    v5 = *(const WCHAR **)v5;
  }
  if ( RegGetValueW(HKEY_CURRENT_USER, v5, L"HealthEvaluation", 8u, 0LL, (PVOID)(a1 + 144), v28)
    || v28[0] <= 4
    || *(_BYTE *)v9 != 4 )
  {
    *v9 = 0;
    *(_BYTE *)v9 = 4;
    *(_OWORD *)(a1 + 152) = 0LL;
    *(_OWORD *)(a1 + 168) = 0LL;
  }
  GetSystemTimeAsFileTime((LPFILETIME)v28);
  v10 = v28[0] + ((unsigned __int64)v28[1] << 32);
  v32 = *(const void ***)(a1 + 152);
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  if ( (v11 & 2) != 0 )
  {
    v12 = 2;
  }
  else
  {
    v12 = (v11 & 1) != 0;
  }
  v13 = CreativeFramework::Health::details::BaseScenarioEvents::ResolveHealthResultWithTolerance(a1, v12);
  CreativeFramework::Health::details::HealthTrackingInfo::ToString(a1 + 16, (__int64)v36);
  LODWORD(pcbData) = *(_DWORD *)(a1 + 136);
  StringCchPrintfW(
    v38,
    0x200uLL,
    (size_t *)L"{ %llu; %llu; %llu; %u }",
    *(_QWORD *)(a1 + 112),
    *(_QWORD *)(a1 + 120),
    *(_QWORD *)(a1 + 128),
    pcbData);
  std::wstring::wstring((__int64)v34, v38);
  v14 = v34;
  if ( v35 >= 8 )
  {
    v14 = (const void **)v34[0];
  }
  v33 = v14;
  v15 = v36;
  if ( v37 >= 8 )
  {
    v15 = (const void **)v36[0];
  }
  v30 = v15;
  v31 = v11;
  LOWORD(v28[0]) = v13;
  v16 = (__int64 *)(a1 + 184);
  if ( *(_QWORD *)(a1 + 208) < 8uLL )
  {
    v17 = a1 + 184;
  }
  else
  {
    v17 = *v16;
  }
  v29 = v17;
  ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::PlacementHealthEvaluation<unsigned short const *,unsigned short,unsigned __int64,unsigned char const &,unsigned short const *,unsigned short const *>(
    &v29,
    v28,
    &v31);
  LOBYTE(v18) = *(_WORD *)(a1 + 160) != v13;
  if ( *(_QWORD *)(a1 + 152) <= *(_QWORD *)(a1 + 168) || (v19 = *(unsigned __int8 *)(a1 + 177), *(_BYTE *)(a1 + 177)) )
  {
    v19 = 1LL;
  }
  if ( *(_WORD *)(a1 + 160) == v13 && v32 && (unsigned __int64)&v32[108000000000LL * v19] > v10 )
  {
    v22 = (_BYTE *)(a1 + 253);
  }
  else
  {
    *(_WORD *)(a1 + 160) = v13;
    *(_QWORD *)(a1 + 152) = v10;
    if ( (_BYTE)v18 )
    {
      v21 = 1;
    }
    else
    {
      v20 = *(_BYTE *)(a1 + 177);
      v21 = v20 + 1;
      if ( v20 == -1 )
      {
        v21 = -1;
      }
    }
    *(_BYTE *)(a1 + 177) = v21;
    v22 = (_BYTE *)(a1 + 253);
    *(_BYTE *)(a1 + 253) = 1;
    v23 = v34;
    v31 = v11;
    LOWORD(v28[0]) = v13;
    if ( *(_BYTE *)(a1 + 248) )
    {
      if ( v35 >= 8 )
      {
        v23 = (const void **)v34[0];
      }
      v32 = v23;
      v24 = v36;
      if ( v37 >= 8 )
      {
        v24 = (const void **)v36[0];
      }
      v29 = (__int64)v24;
      if ( *(_QWORD *)(a1 + 208) >= 8uLL )
      {
        v16 = (__int64 *)*v16;
      }
      v30 = (const void **)v16;
      ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::ReportPlacementHealth<unsigned short const *,unsigned short,unsigned __int64,unsigned char const &,unsigned short const *,unsigned short const *>(
        (__int64 *)&v30,
        v28,
        &v31);
    }
    else
    {
      if ( v35 >= 8 )
      {
        v23 = (const void **)v34[0];
      }
      v32 = v23;
      v25 = v36;
      if ( v37 >= 8 )
      {
        v25 = (const void **)v36[0];
      }
      v29 = (__int64)v25;
      if ( *(_QWORD *)(a1 + 208) >= 8uLL )
      {
        v16 = (__int64 *)*v16;
      }
      v30 = (const void **)v16;
      ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::ReportSampledPlacementHealth<unsigned short const *,unsigned short,unsigned __int64,unsigned char const &,unsigned short const *,unsigned short const *>(
        (__int64 *)&v30,
        v28,
        &v31);
    }
  }
  CreativeFramework::Health::details::BaseScenarioEvents::WriteInfo<CreativeFramework::Health::details::HealthEvaluationInfo>(
    a1,
    (const BYTE *)(a1 + 144),
    v18,
    v22,
    (_BYTE *)(a1 + 254));
  std::wstring::_Tidy(v34, 1, 0LL);
  std::wstring::_Tidy(v36, 1, 0LL);
  v26 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v26 )
  {
    std::_Ref_count_base::_Decref(v26);
  }
}
