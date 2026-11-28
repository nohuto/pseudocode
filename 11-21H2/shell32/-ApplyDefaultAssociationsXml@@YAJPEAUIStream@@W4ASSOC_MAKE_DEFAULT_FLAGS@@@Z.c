/*
 * XREFs of ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180465028
 * Callers:
 *     ?ApplyUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x1802F69D0 (-ApplyUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x1802F6BE0 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1804676B4 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180058274 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801F15AC (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1802EA104 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802EB9B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x1802EE518 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802F6310 (--0-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$StopWithResult@KPEBGPEBG@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z @ 0x180464320 (--$StopWithResult@KPEBGPEBG@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z.c)
 *     ??1SetDefaultProgramLogOn@OpenWithTelemetry@@QEAA@XZ @ 0x180464F64 (--1SetDefaultProgramLogOn@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?IsGeneratedProgId@@YA_NPEBG@Z @ 0x180466408 (-IsGeneratedProgId@@YA_NPEBG@Z.c)
 *     ?StartActivity@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXXZ @ 0x1804668B4 (-StartActivity@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x1804D1AF0 (-LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationFile.c)
 *     UserAssocSet @ 0x1805ACD00 (UserAssocSet.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall ApplyDefaultAssociationsXml(__int64 a1, int a2)
{
  unsigned __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // edi
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdx
  bool v9; // r13
  __int64 v10; // rsi
  __int64 v11; // r15
  __int64 v12; // rdi
  __int64 v13; // r8
  __int64 v14; // rdi
  const unsigned __int16 *v16; // [rsp+30h] [rbp-D0h] BYREF
  RTL_SRWLOCK v17; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 *v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h]
  __int64 v22; // [rsp+60h] [rbp-A0h]
  _QWORD v23[3]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v24[4]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v25[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  LODWORD(v17.Ptr) = a2;
  v2 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v3 = LoadDefaultAssociationsXml(a1, &v19, 0LL);
  v4 = v3;
  LODWORD(v16) = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33D,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_18;
  }
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"SetDefaultProgramLogOn");
  v25[0] = &OpenWithTelemetry::SetDefaultProgramLogOn::`vftable';
  OpenWithTelemetry::SetDefaultProgramLogOn::StartActivity((OpenWithTelemetry::SetDefaultProgramLogOn *)v25);
  memset(v24, 0, 24);
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v24,
         &pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v5;
  LODWORD(v16) = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x341,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_17;
  }
  memset(v23, 0, sizeof(v23));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v23,
         &pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v6;
  LODWORD(v16) = v6;
  if ( v6 < 0 )
  {
    v7 = 835LL;
    goto LABEL_25;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::GetImpl'::`2'::impl,
    1u);
  v9 = IsBrowserReplacementFeaturePresent() != 0;
  v10 = 0LL;
  if ( !v20 )
  {
LABEL_15:
    v16 = (const unsigned __int16 *)v24[0];
    v18 = (const unsigned __int16 *)v23[0];
    LODWORD(v17.Ptr) = 0;
    OpenWithTelemetry::SetDefaultProgramLogOn::StopWithResult<unsigned long,unsigned short const *,unsigned short const *>(
      (OpenWithTelemetry::SetDefaultProgramLogOn *)v25,
      v8,
      &v17,
      &v18,
      &v16);
    v4 = 0;
    LODWORD(v16) = 0;
    goto LABEL_16;
  }
  while ( 1 )
  {
    v11 = *(_QWORD *)(v19 + 8 * v10);
    if ( IsGeneratedProgId((const unsigned __int16 *)(v11 + 1040)) )
      goto LABEL_14;
    if ( !v9 || (v12 = v11 + 1906, !*(_WORD *)(v11 + 1906)) )
      v12 = v11 + 1040;
    UserAssocSet(2LL, v11, v12, LODWORD(v17.Ptr));
    CAssocHandler::s_AdjustPromptCount((WCHAR *)v11, 0LL, v13, ASSOC_FILTER_NONE);
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
           (__int64)v24,
           (__int64)L"%s%s",
           v12,
           L";");
    v4 = v6;
    LODWORD(v16) = v6;
    if ( v6 < 0 )
      break;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
           (__int64)v23,
           (__int64)L"%s%s",
           v11,
           L";");
    v4 = v6;
    LODWORD(v16) = v6;
    if ( v6 < 0 )
    {
      v7 = 847LL;
      goto LABEL_25;
    }
LABEL_14:
    if ( ++v10 >= v20 )
      goto LABEL_15;
  }
  v7 = 846LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    (const char *)(unsigned int)v6);
LABEL_16:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
  OpenWithTelemetry::SetDefaultProgramLogOn::~SetDefaultProgramLogOn((OpenWithTelemetry::SetDefaultProgramLogOn *)v25);
LABEL_18:
  if ( v20 )
  {
    v14 = v19;
    do
      CoTaskMemFree(*(LPVOID *)(v14 + 8 * v2++));
    while ( v2 < v20 );
    v4 = (unsigned int)v16;
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v19);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v19);
  return v4;
}
