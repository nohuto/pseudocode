/*
 * XREFs of ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180465358
 * Callers:
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1804659E8 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1804676B4 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180058274 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801F15AC (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x1802EBD68 (-SetStopResult@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Par.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x1802EE518 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802F6310 (--0-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$ShouldApplyAllAssociations@AEA_NAEA_N@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXAEA_N0@Z @ 0x180464230 (--$ShouldApplyAllAssociations@AEA_NAEA_N@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXAEA.c)
 *     ??1SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAA@XZ @ 0x180464F90 (--1SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?IsGeneratedProgId@@YA_NPEBG@Z @ 0x180466408 (-IsGeneratedProgId@@YA_NPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultVersionForPolicy@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804665C0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultVersionForPolicy@@@details@wil@.c)
 *     ?StartActivity@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXXZ @ 0x180466964 (-StartActivity@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXKPEBG00@Z @ 0x180466CD8 (-Stop@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x1804D1AF0 (-LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationFile.c)
 *     UserAssocSet @ 0x1805ACD00 (UserAssocSet.c)
 */

// Hidden C++ exception states: #wind=28
__int64 __fastcall ApplyDefaultAssociationsXmlForPolicy(__int64 a1)
{
  unsigned __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r12
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  RTL_SRWLOCK *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // r8
  const wchar_t *v15; // r8
  char v17; // [rsp+38h] [rbp-D0h] BYREF
  char v18; // [rsp+39h] [rbp-CFh] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v20; // [rsp+48h] [rbp-C0h]
  __int64 v21; // [rsp+50h] [rbp-B8h]
  __int64 v22; // [rsp+58h] [rbp-B0h]
  unsigned __int16 *v23[3]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 *v24[3]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 *v25[3]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v26[40]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v2 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)"SetDefaultProgramsForPolicy");
  v26[0] = &OpenWithTelemetry::SetDefaultProgramsForPolicy::`vftable';
  OpenWithTelemetry::SetDefaultProgramsForPolicy::StartActivity((OpenWithTelemetry::SetDefaultProgramsForPolicy *)v26);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultVersionForPolicy>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_AppDefaultVersionForPolicy>::GetImpl'::`2'::impl,
    0LL);
  v17 = 0;
  v3 = LoadDefaultAssociationsXml(a1, &v19, 0LL);
  v4 = v3;
  v5 = v19;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x361,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_21;
  }
  v18 = 1;
  OpenWithTelemetry::SetDefaultProgramsForPolicy::ShouldApplyAllAssociations<bool &,bool &>((__int64)v26, &v18, &v17);
  memset(v25, 0, sizeof(v25));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v25,
         &pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x371,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_20;
  }
  memset(v24, 0, sizeof(v24));
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v24,
         &pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x373,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_19;
  }
  memset(v23, 0, sizeof(v23));
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v23,
         &pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v8;
  if ( v8 < 0 )
  {
    v11 = 885LL;
    goto LABEL_27;
  }
  v12 = 0LL;
  if ( !v20 )
  {
LABEL_17:
    wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
      (__int64)v26,
      v9,
      v10);
    OpenWithTelemetry::SetDefaultProgramsForPolicy::Stop(
      (OpenWithTelemetry::SetDefaultProgramsForPolicy *)v26,
      0,
      v24[0],
      v25[0],
      v23[0]);
    v4 = 0;
    goto LABEL_18;
  }
  while ( 1 )
  {
    v13 = *(_QWORD *)(v5 + 8 * v12);
    if ( IsGeneratedProgId((const unsigned __int16 *)(v13 + 1040)) )
      goto LABEL_16;
    UserAssocSet(2LL, v13, v13 + 1040, 0LL);
    CAssocHandler::s_AdjustPromptCount((WCHAR *)v13, 0LL, v14, ASSOC_FILTER_NONE);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
           (__int64)v25,
           (__int64)L"%s%s",
           v13 + 1040,
           L";");
    v4 = v8;
    if ( v8 < 0 )
      break;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
           (__int64)v24,
           (__int64)L"%s%s",
           v13,
           L";");
    v4 = v8;
    if ( v8 < 0 )
    {
      v11 = 895LL;
      goto LABEL_27;
    }
    v15 = L"true";
    if ( !*(_BYTE *)(v13 + 1904) )
      v15 = L"false";
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
           (__int64)v23,
           (__int64)L"%s%s",
           v15,
           L";");
    v4 = v8;
    if ( v8 < 0 )
    {
      v11 = 896LL;
      goto LABEL_27;
    }
LABEL_16:
    if ( ++v12 >= v20 )
      goto LABEL_17;
  }
  v11 = 894LL;
LABEL_27:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    (const char *)(unsigned int)v8);
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
LABEL_19:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
LABEL_20:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
LABEL_21:
  OpenWithTelemetry::SetDefaultProgramsForPolicy::~SetDefaultProgramsForPolicy((OpenWithTelemetry::SetDefaultProgramsForPolicy *)v26);
  if ( v20 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v5 + 8 * v2++));
    while ( v2 < v20 );
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v19);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v19);
  return v4;
}
