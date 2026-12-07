/*
 * XREFs of ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 * Callers:
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ
 * Callees:
 *     ??$ShouldApplyAllAssociations@AEA_NAEA_N@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXAEA_N0@Z
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ
 *     ??1SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?IsGeneratedProgId@@YA_NPEBG@Z
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultVersionForPolicy@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z
 *     ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?StartActivity@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXXZ
 *     ?Stop@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXKPEBG00@Z
 *     __security_check_cookie
 *     UserAssocSet
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall ApplyDefaultAssociationsXmlForPolicy(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // r8
  int *v4; // r9
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int DWORD; // eax
  char v8; // cl
  unsigned int v9; // r15d
  bool v10; // r12
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  RTL_SRWLOCK *v15; // r8
  __int64 v16; // rbx
  unsigned __int64 v17; // r14
  __int64 v18; // r13
  __int64 v19; // r8
  int v20; // eax
  int v21; // r15d
  int v22; // eax
  const WCHAR *v23; // r8
  int v24; // eax
  int v25; // eax
  char v27; // [rsp+38h] [rbp-D0h] BYREF
  bool v28; // [rsp+39h] [rbp-CFh] BYREF
  bool v29; // [rsp+3Ah] [rbp-CEh]
  unsigned int v30; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v31[2]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v32[3]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v33[3]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 *v34[3]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v35; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v36; // [rsp+98h] [rbp-70h]
  __int64 v37; // [rsp+A0h] [rbp-68h]
  __int64 v38; // [rsp+A8h] [rbp-60h]
  volatile signed __int32 *v39[40]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v2 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v39,
    (__int64)"SetDefaultProgramsForPolicy");
  v39[0] = (volatile signed __int32 *)&OpenWithTelemetry::SetDefaultProgramsForPolicy::`vftable';
  OpenWithTelemetry::SetDefaultProgramsForPolicy::StartActivity((OpenWithTelemetry::SetDefaultProgramsForPolicy *)v39);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultVersionForPolicy>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AppDefaultVersionForPolicy>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  v27 = 1;
  v30 = -1;
  v5 = LoadDefaultAssociationsXml(a1, &v35, &v30);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      983LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_30;
  }
  v31[0] = 0;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\DomainPolicy",
            L"version",
            v31);
  if ( (int)(DWORD + 0x80000000) < 0 || (v8 = 1, DWORD == -2147024894) )
  {
    v8 = 0;
  }
  if ( v8 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      988LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)DWORD);
  }
  v9 = v30;
  v29 = (int)v30 > (signed int)v31[0];
  v10 = 1;
  if ( v30 != -1 )
  {
    v10 = (int)v30 > (signed int)v31[0];
  }
  v28 = v10;
  OpenWithTelemetry::SetDefaultProgramsForPolicy::ShouldApplyAllAssociations<bool &,bool &>(
    (__int64)v39,
    (char *)&v28,
    &v27);
  memset(v32, 0, sizeof(v32));
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v32,
          &pszStart,
          0xFFFFFFFFFFFFFFFFuLL);
  v6 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      999LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
    goto LABEL_30;
  }
  memset(v33, 0, sizeof(v33));
  v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v33,
          &pszStart,
          0xFFFFFFFFFFFFFFFFuLL);
  v6 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1001LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
    goto LABEL_30;
  }
  memset(v34, 0, sizeof(v34));
  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v34,
          &pszStart,
          0xFFFFFFFFFFFFFFFFuLL);
  v6 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1003LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v13);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
    goto LABEL_30;
  }
  v16 = 0LL;
  v17 = v36;
  if ( v36 )
  {
    while ( 1 )
    {
      v18 = *(_QWORD *)(v35 + 8 * v16);
      if ( !IsGeneratedProgId((const unsigned __int16 *)(v18 + 1040)) && (v10 || !*(_BYTE *)(v18 + 1904)) )
      {
        UserAssocSet(2, (WCHAR *)v18, (BYTE *)(v18 + 1040), 0);
        CAssocHandler::s_AdjustPromptCount((WCHAR *)v18, 0LL, v19, ASSOC_FILTER_NONE);
        v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                v32,
                L"%s%s",
                v18 + 1040,
                L";");
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1012LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            (const char *)(unsigned int)v20);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
LABEL_34:
          v6 = v21;
LABEL_30:
          OpenWithTelemetry::SetDefaultProgramsForPolicy::~SetDefaultProgramsForPolicy(v39);
          CSimplePointerArrayCoTaskMem<AssociationFileElement,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArrayCoTaskMem<AssociationFileElement,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v35);
          return v6;
        }
        v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                v33,
                L"%s%s",
                v18,
                L";");
        v21 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1013LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            (const char *)(unsigned int)v22);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
          goto LABEL_34;
        }
        v23 = L"true";
        if ( !*(_BYTE *)(v18 + 1904) )
        {
          v23 = L"false";
        }
        v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                v34,
                L"%s%s",
                v23,
                L";");
        v21 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1014LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            (const char *)(unsigned int)v24);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
          goto LABEL_34;
        }
      }
      if ( ++v16 >= v17 )
      {
        v9 = v30;
        break;
      }
    }
  }
  if ( v29 )
  {
    v25 = SHRegSetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\DomainPolicy",
            L"version",
            v9);
    v6 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1020LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v25);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
      goto LABEL_30;
    }
  }
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    (__int64)v39,
    v14,
    v15);
  OpenWithTelemetry::SetDefaultProgramsForPolicy::Stop(
    (OpenWithTelemetry::SetDefaultProgramsForPolicy *)v39,
    0,
    v33[0],
    v32[0],
    v34[0]);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
  OpenWithTelemetry::SetDefaultProgramsForPolicy::~SetDefaultProgramsForPolicy(v39);
  if ( v17 )
  {
    do
    {
      CoTaskMemFree(*(LPVOID *)(v35 + 8 * v2++));
    }
    while ( v2 < v17 );
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v35);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v35);
  return 0LL;
}
