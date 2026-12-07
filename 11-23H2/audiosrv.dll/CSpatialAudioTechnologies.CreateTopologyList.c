/*
 * XREFs of ?CreateTopologyList@CSpatialAudioTechnologies@@QEAAJPEAUHINSTANCE__@@@Z
 * Callers:
 *     ?Initialize@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     ??0CSpatialAudioDolbyAtmosMAT@@QEAA@PEAUHINSTANCE__@@@Z
 *     ??0CSpatialAudioDolbyHeadphones@@QEAA@PEAUHINSTANCE__@@@Z
 *     ??0CSpatialAudioDolbyStereo@@QEAA@PEAUHINSTANCE__@@@Z
 *     ??0CSpatialAudioDtsxHeadphones@@QEAA@PEAUHINSTANCE__@@@Z
 *     ??0CSpatialAudioDtsxStereo@@QEAA@PEAUHINSTANCE__@@@Z
 *     ??0CSpatialAudioMSHRTF@@QEAA@PEAUHINSTANCE__@@@Z
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?FreeTopologyList@CSpatialAudioTechnologies@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DtsxHdmiEnabled@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CSpatialAudioTechnologies::CreateTopologyList(CSpatialAudioTechnologies *this, HINSTANCE a2)
{
  unsigned int v2; // edi
  char v3; // bl
  __int64 v4; // rcx
  CSpatialAudioMSHRTF *v6; // rax
  CSpatialAudioMSHRTF *v7; // rcx
  CSpatialAudioDolbyHeadphones *v8; // rax
  CSpatialAudioDolbyHeadphones *v9; // rcx
  CSpatialAudioDolbyStereo *v10; // rax
  CSpatialAudioDolbyStereo *v11; // rcx
  CSpatialAudioDolbyAtmosMAT *v12; // rax
  CSpatialAudioDolbyAtmosMAT *v13; // rcx
  CSpatialAudioDtsxHeadphones *v14; // rax
  CSpatialAudioDtsxHeadphones *v15; // rcx
  CSpatialAudioDtsxStereo *v16; // rax
  __int64 v17; // r8
  int *v18; // r9
  CSpatialAudioDtsxStereo *v19; // rcx
  struct wil::details::IFunctorHost *v20; // r8
  _QWORD v21[2]; // [rsp+28h] [rbp-39h] BYREF
  _QWORD v22[2]; // [rsp+38h] [rbp-29h] BYREF
  DiagnosticsInfo v23; // [rsp+48h] [rbp-19h] BYREF
  const char *v24; // [rsp+50h] [rbp-11h]
  __int64 v25; // [rsp+58h] [rbp-9h]
  __int16 v26; // [rsp+60h] [rbp-1h]
  _BYTE v27[8]; // [rsp+68h] [rbp+7h] BYREF
  __int64 v28; // [rsp+70h] [rbp+Fh]
  int v29; // [rsp+7Ch] [rbp+1Bh]
  DiagnosticsInfo retaddr; // [rsp+C0h] [rbp+5Fh]
  HINSTANCE v31; // [rsp+D0h] [rbp+6Fh] BYREF
  CSpatialAudioMSHRTF *v32; // [rsp+D8h] [rbp+77h]

  v31 = a2;
  v2 = -2147024882;
  EnterCriticalSection(&CriticalSection);
  if ( ++dword_1801D0158 == 1 )
  {
    v6 = (CSpatialAudioMSHRTF *)operator new(0x320uLL, (const struct std::nothrow_t *)&std::nothrow);
    v32 = v6;
    if ( v6 )
    {
      v7 = CSpatialAudioMSHRTF::CSpatialAudioMSHRTF(v6, v31);
    }
    else
    {
      v7 = 0LL;
    }
    *(_QWORD *)&g_ListOfSpatialTech[8 * (unsigned __int8)g_ListOfSpatialTech[0] + 8] = v7;
    if ( !*(_QWORD *)&g_ListOfSpatialTech[8 * (unsigned __int8)g_ListOfSpatialTech[0] + 8] )
    {
      goto LABEL_28;
    }
    ++g_ListOfSpatialTech[0];
    v8 = (CSpatialAudioDolbyHeadphones *)operator new(0x520uLL, (const struct std::nothrow_t *)&std::nothrow);
    v32 = v8;
    v9 = v8 ? CSpatialAudioDolbyHeadphones::CSpatialAudioDolbyHeadphones(v8, v31) : 0LL;
    *(_QWORD *)&g_ListOfSpatialTech[8 * (unsigned __int8)g_ListOfSpatialTech[0] + 8] = v9;
    if ( !*(_QWORD *)&g_ListOfSpatialTech[8 * (unsigned __int8)g_ListOfSpatialTech[0] + 8] )
    {
      goto LABEL_28;
    }
    ++g_ListOfSpatialTech[0];
    v10 = (CSpatialAudioDolbyStereo *)operator new(0x320uLL, (const struct std::nothrow_t *)&std::nothrow);
    v32 = v10;
    v11 = v10 ? CSpatialAudioDolbyStereo::CSpatialAudioDolbyStereo(v10, v31) : 0LL;
    *(_QWORD *)&g_ListOfSpatialTech[8 * (unsigned __int8)g_ListOfSpatialTech[0] + 8] = v11;
    if ( !*(_QWORD *)&g_ListOfSpatialTech[8 * (unsigned __int8)g_ListOfSpatialTech[0] + 8] )
    {
      goto LABEL_28;
    }
    ++g_ListOfSpatialTech[0];
    v12 = (CSpatialAudioDolbyAtmosMAT *)operator new(0x320uLL, (const struct std::nothrow_t *)&std::nothrow);
    v32 = v12;
    v13 = v12 ? CSpatialAudioDolbyAtmosMAT::CSpatialAudioDolbyAtmosMAT(v12, v31) : 0LL;
    *(_QWORD *)&g_ListOfSpatialTech[8 * (unsigned __int8)g_ListOfSpatialTech[0] + 8] = v13;
    if ( !*(_QWORD *)&g_ListOfSpatialTech[8 * (unsigned __int8)g_ListOfSpatialTech[0] + 8] )
    {
      goto LABEL_28;
    }
    ++g_ListOfSpatialTech[0];
    v14 = (CSpatialAudioDtsxHeadphones *)operator new(0x520uLL, (const struct std::nothrow_t *)&std::nothrow);
    v32 = v14;
    v15 = v14 ? CSpatialAudioDtsxHeadphones::CSpatialAudioDtsxHeadphones(v14, v31) : 0LL;
    *(_QWORD *)&g_ListOfSpatialTech[8 * (unsigned __int8)g_ListOfSpatialTech[0] + 8] = v15;
    if ( !*(_QWORD *)&g_ListOfSpatialTech[8 * (unsigned __int8)g_ListOfSpatialTech[0] + 8]
      || ((++g_ListOfSpatialTech[0],
           v16 = (CSpatialAudioDtsxStereo *)operator new(0x320uLL, (const struct std::nothrow_t *)&std::nothrow),
           (v32 = v16) == 0LL)
        ? (v19 = 0LL)
        : (v19 = CSpatialAudioDtsxStereo::CSpatialAudioDtsxStereo(v16, v31)),
          (*(_QWORD *)&g_ListOfSpatialTech[8 * (unsigned __int8)g_ListOfSpatialTech[0] + 8] = v19) == 0LL) )
    {
LABEL_28:
      LeaveCriticalSection(&CriticalSection);
LABEL_29:
      CSpatialAudioTechnologies::FreeTopologyList((CSpatialAudioTechnologies *)v4);
      return v2;
    }
    ++g_ListOfSpatialTech[0];
    v21[0] = g_ListOfSpatialTech;
    v21[1] = &v31;
    v23 = retaddr;
    v24 = "avcore\\audiocore\\server\\lib\\audioserviceutil\\spatialproviders.cpp";
    v25 = 0LL;
    v26 = 1731;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DtsxHdmiEnabled>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DtsxHdmiEnabled>::GetImpl'::`2'::impl,
      1u,
      v17,
      v18);
    v22[0] = &off_18017D6A0;
    v22[1] = v21;
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v27, 23517231, &v23);
    wil::details::RunFunctor((wil::details *)v22, (struct wil::details::IFunctor *)v27, v20);
    if ( v28 )
    {
      *(_DWORD *)(v28 + 16) = v29;
    }
  }
  v3 = g_ListOfSpatialTech[0];
  LeaveCriticalSection(&CriticalSection);
  v4 = 0LL;
  if ( !v3 )
  {
    v4 = 2147942414LL;
  }
  v2 = v4;
  if ( !v3 )
  {
    goto LABEL_29;
  }
  return v2;
}
