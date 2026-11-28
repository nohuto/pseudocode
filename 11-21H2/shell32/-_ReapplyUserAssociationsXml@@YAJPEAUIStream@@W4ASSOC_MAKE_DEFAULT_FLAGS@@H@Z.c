/*
 * XREFs of ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x180467CB0
 * Callers:
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z @ 0x180467A54 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180058274 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800B0700 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x1800B22A0 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801F15AC (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x18021364C (-IsFileExt@@YAHPEBG@Z.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1802EA104 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?IsProgIdInList@@YA_NPEBG0@Z @ 0x1802EA4B4 (-IsProgIdInList@@YA_NPEBG0@Z.c)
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

// Hidden C++ exception states: #wind=18
__int64 __fastcall _ReapplyUserAssociationsXml(__int64 a1, int a2, int a3)
{
  unsigned __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r14
  __int64 v10; // rsi
  BOOL v11; // ebx
  int UserAssociationChoice; // eax
  PCWSTR v13; // r13
  __int64 v14; // rbx
  const WCHAR *v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rbx
  __int64 v20; // rdx
  bool v21; // [rsp+30h] [rbp-D0h]
  const unsigned __int16 *v22; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK v23; // [rsp+40h] [rbp-C0h] BYREF
  const unsigned __int16 *v24; // [rsp+48h] [rbp-B8h] BYREF
  PCWSTR pszSrch; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h]
  __int64 v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  __int64 v31; // [rsp+80h] [rbp-80h]
  _QWORD v32[3]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v33[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v34[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  LODWORD(v24) = a3;
  LODWORD(v23.Ptr) = a2;
  v3 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v4 = LoadDefaultAssociationsXml(a1, &v28, 0LL);
  v5 = v4;
  LODWORD(v22) = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39F,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_26;
  }
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v34,
    (__int64)"SetDefaultProgramLogOn");
  v34[0] = &OpenWithTelemetry::SetDefaultProgramLogOn::`vftable';
  OpenWithTelemetry::SetDefaultProgramLogOn::StartActivity((OpenWithTelemetry::SetDefaultProgramLogOn *)v34);
  memset(v33, 0, 24);
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v33,
         &pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v6;
  LODWORD(v22) = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A3,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_25;
  }
  memset(v32, 0, sizeof(v32));
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v32,
         &pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v7;
  LODWORD(v22) = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A5,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_24;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::GetImpl'::`2'::impl,
    1u);
  v21 = IsBrowserReplacementFeaturePresent() != 0;
  v9 = 0LL;
  if ( !v29 )
  {
LABEL_23:
    v24 = (const unsigned __int16 *)v33[0];
    v22 = (const unsigned __int16 *)v32[0];
    LODWORD(v23.Ptr) = 2;
    OpenWithTelemetry::SetDefaultProgramLogOn::StopWithResult<unsigned long,unsigned short const *,unsigned short const *>(
      (OpenWithTelemetry::SetDefaultProgramLogOn *)v34,
      v8,
      &v23,
      &v22,
      &v24);
    v5 = 0;
    LODWORD(v22) = 0;
    goto LABEL_24;
  }
  while ( 1 )
  {
    v10 = *(_QWORD *)(v28 + 8 * v9);
    if ( !IsGeneratedProgId((const unsigned __int16 *)(v10 + 1040)) )
      break;
LABEL_22:
    if ( ++v9 >= v29 )
      goto LABEL_23;
  }
  pszSrch = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v11 = IsFileExt((const unsigned __int16 *)v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSrch);
  v26 = -1LL;
  v27 = -1LL;
  UserAssociationChoice = GetUserAssociationChoice(!v11, (const unsigned __int16 *)v10, 1u, (void **)&pszSrch);
  v13 = pszSrch;
  if ( UserAssociationChoice != -2147023741
    && UserAssociationChoice != -2147024894
    && (UserAssociationChoice < 0 || (int)v24 > *(_DWORD *)(v10 + 1120)
                                  || !IsProgIdInList(pszSrch, (PCWSTR)(v10 + 1124))) )
  {
LABEL_21:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSrch);
    goto LABEL_22;
  }
  if ( !v21 || (v14 = v10 + 1906, !*(_WORD *)(v10 + 1906)) )
    v14 = v10 + 1040;
  v15 = &pszStart;
  if ( v13 )
    v15 = v13;
  LogAppDefaultInfo(L"AppDefaults-Logon-UpgradeDefault: current=%s, new=%s", v15, v14);
  UserAssocSet(2LL, v10, v14, LODWORD(v23.Ptr));
  CAssocHandler::s_AdjustPromptCount((WCHAR *)v10, 0LL, v16, ASSOC_FILTER_NONE);
  v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
          (__int64)v33,
          (__int64)L"%s%s",
          v14,
          L";");
  v5 = v17;
  LODWORD(v22) = v17;
  if ( v17 >= 0 )
  {
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            (__int64)v32,
            (__int64)L"%s%s",
            v10,
            L";");
    v5 = v17;
    LODWORD(v22) = v17;
    if ( v17 < 0 )
    {
      v20 = 955LL;
      goto LABEL_33;
    }
    goto LABEL_21;
  }
  v20 = 954LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    (const char *)(unsigned int)v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSrch);
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
LABEL_25:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
  OpenWithTelemetry::SetDefaultProgramLogOn::~SetDefaultProgramLogOn((OpenWithTelemetry::SetDefaultProgramLogOn *)v34);
LABEL_26:
  if ( v29 )
  {
    v18 = v28;
    do
      CoTaskMemFree(*(LPVOID *)(v18 + 8 * v3++));
    while ( v3 < v29 );
    v5 = (unsigned int)v22;
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v28);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v28);
  return v5;
}
