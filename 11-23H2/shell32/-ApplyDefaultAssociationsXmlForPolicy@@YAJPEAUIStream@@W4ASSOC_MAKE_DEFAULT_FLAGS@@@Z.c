/*
 * XREFs of ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1804ECCD8
 * Callers:
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1804ED570 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1804EF31C (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180088970 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180097DE8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1800BAB5C (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800E1E74 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18025280C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x18033E518 (-SetStopResult@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Par.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180341490 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803493CC (--0-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$ShouldApplyAllAssociations@AEA_NAEA_N@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXAEA_N0@Z @ 0x1804EBB24 (--$ShouldApplyAllAssociations@AEA_NAEA_N@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXAEA.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ @ 0x1804EC7E0 (--1-$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V-$CSimpleArrayStandardCompareHelper@.c)
 *     ??1SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAA@XZ @ 0x1804EC8B0 (--1SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?IsGeneratedProgId@@YA_NPEBG@Z @ 0x1804EE150 (-IsGeneratedProgId@@YA_NPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultVersionForPolicy@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804EE2F4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultVersionForPolicy@@@details@wil@.c)
 *     ?StartActivity@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXXZ @ 0x1804EE600 (-StartActivity@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXKPEBG00@Z @ 0x1804EE964 (-Stop@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x1805572D8 (-LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationFile.c)
 *     UserAssocSet @ 0x180659AB4 (UserAssocSet.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall ApplyDefaultAssociationsXmlForPolicy(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rdx
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int DWORD; // eax
  char v7; // cl
  unsigned int v8; // r15d
  bool v9; // r12
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  RTL_SRWLOCK *v14; // r8
  __int64 v15; // rbx
  unsigned __int64 v16; // r14
  __int64 v17; // r13
  __int64 v18; // r8
  int v19; // eax
  int v20; // r15d
  int v21; // eax
  const WCHAR *v22; // r8
  int v23; // eax
  int v24; // eax
  char v26; // [rsp+38h] [rbp-D0h] BYREF
  bool v27; // [rsp+39h] [rbp-CFh] BYREF
  bool v28; // [rsp+3Ah] [rbp-CEh]
  unsigned int v29; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v30[2]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v31[3]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v32[3]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 *v33[3]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v34; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v35; // [rsp+98h] [rbp-70h]
  __int64 v36; // [rsp+A0h] [rbp-68h]
  __int64 v37; // [rsp+A8h] [rbp-60h]
  _QWORD v38[40]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v2 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v38,
    (__int64)"SetDefaultProgramsForPolicy");
  v38[0] = &OpenWithTelemetry::SetDefaultProgramsForPolicy::`vftable';
  OpenWithTelemetry::SetDefaultProgramsForPolicy::StartActivity((OpenWithTelemetry::SetDefaultProgramsForPolicy *)v38);
  LOBYTE(v3) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultVersionForPolicy>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_AppDefaultVersionForPolicy>::GetImpl'::`2'::impl,
    v3);
  v26 = 1;
  v29 = -1;
  v4 = LoadDefaultAssociationsXml(a1, &v34, &v29);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D7,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_30;
  }
  v30[0] = 0;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\DomainPolicy",
            L"version",
            v30);
  if ( (int)(DWORD + 0x80000000) < 0 || (v7 = 1, DWORD == -2147024894) )
    v7 = 0;
  if ( v7 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3DC,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)DWORD);
  v8 = v29;
  v28 = (int)v29 > (signed int)v30[0];
  v9 = 1;
  if ( v29 != -1 )
    v9 = (int)v29 > (signed int)v30[0];
  v27 = v9;
  OpenWithTelemetry::SetDefaultProgramsForPolicy::ShouldApplyAllAssociations<bool &,bool &>(
    (__int64)v38,
    (char *)&v27,
    &v26);
  memset(v31, 0, sizeof(v31));
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v31,
          &pszStart,
          0xFFFFFFFFFFFFFFFFuLL);
  v5 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E7,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
    goto LABEL_30;
  }
  memset(v32, 0, sizeof(v32));
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v32,
          &pszStart,
          0xFFFFFFFFFFFFFFFFuLL);
  v5 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
    goto LABEL_30;
  }
  memset(v33, 0, sizeof(v33));
  v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v33,
          &pszStart,
          0xFFFFFFFFFFFFFFFFuLL);
  v5 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3EB,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
    goto LABEL_30;
  }
  v15 = 0LL;
  v16 = v35;
  if ( v35 )
  {
    while ( 1 )
    {
      v17 = *(_QWORD *)(v34 + 8 * v15);
      if ( !IsGeneratedProgId((const unsigned __int16 *)(v17 + 1040)) && (v9 || !*(_BYTE *)(v17 + 1904)) )
      {
        UserAssocSet(2LL, v17, v17 + 1040, 0LL);
        CAssocHandler::s_AdjustPromptCount((WCHAR *)v17, 0LL, v18, ASSOC_FILTER_NONE);
        v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                (__int64)v31,
                (__int64)L"%s%s",
                v17 + 1040,
                L";");
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3F4,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            (const char *)(unsigned int)v19);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
LABEL_34:
          v5 = v20;
LABEL_30:
          OpenWithTelemetry::SetDefaultProgramsForPolicy::~SetDefaultProgramsForPolicy((OpenWithTelemetry::SetDefaultProgramsForPolicy *)v38);
          CSimplePointerArrayCoTaskMem<AssociationFileElement,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArrayCoTaskMem<AssociationFileElement,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v34);
          return v5;
        }
        v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                (__int64)v32,
                (__int64)L"%s%s",
                v17,
                L";");
        v20 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3F5,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            (const char *)(unsigned int)v21);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
          goto LABEL_34;
        }
        v22 = L"true";
        if ( !*(_BYTE *)(v17 + 1904) )
          v22 = L"false";
        v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                (__int64)v33,
                (__int64)L"%s%s",
                v22,
                L";");
        v20 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3F6,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            (const char *)(unsigned int)v23);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
          goto LABEL_34;
        }
      }
      if ( ++v15 >= v16 )
      {
        v8 = v29;
        break;
      }
    }
  }
  if ( v28 )
  {
    v24 = SHRegSetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\DomainPolicy",
            L"version",
            v8);
    v5 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3FC,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
      goto LABEL_30;
    }
  }
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    (__int64)v38,
    v13,
    v14);
  OpenWithTelemetry::SetDefaultProgramsForPolicy::Stop(
    (OpenWithTelemetry::SetDefaultProgramsForPolicy *)v38,
    0,
    v32[0],
    v31[0],
    v33[0]);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
  OpenWithTelemetry::SetDefaultProgramsForPolicy::~SetDefaultProgramsForPolicy((OpenWithTelemetry::SetDefaultProgramsForPolicy *)v38);
  if ( v16 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v34 + 8 * v2++));
    while ( v2 < v16 );
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v34);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v34);
  return 0LL;
}
