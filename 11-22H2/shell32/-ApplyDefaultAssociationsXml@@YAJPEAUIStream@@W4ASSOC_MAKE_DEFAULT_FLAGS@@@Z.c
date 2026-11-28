/*
 * XREFs of ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1804ECFD8
 * Callers:
 *     ?ApplyUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x18034A230 (-ApplyUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x18034A440 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1804EF9AC (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18006E9DC (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B5814 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18025287C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180341C80 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180349BBC (--0-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$StopWithResult@KPEBGPEBG@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z @ 0x1804EC254 (--$StopWithResult@KPEBGPEBG@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ @ 0x1804ECE70 (--1-$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V-$CSimpleArrayStandardCompareHelper@.c)
 *     ??1SetDefaultProgramLogOn@OpenWithTelemetry@@QEAA@XZ @ 0x1804ECF14 (--1SetDefaultProgramLogOn@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?IsGeneratedProgId@@YA_NPEBG@Z @ 0x1804EE7E0 (-IsGeneratedProgId@@YA_NPEBG@Z.c)
 *     ?StartActivity@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXXZ @ 0x1804EEBE8 (-StartActivity@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXXZ.c)
 *     TestHook_ShouldUseAltProgId @ 0x1804F0500 (TestHook_ShouldUseAltProgId.c)
 *     ?LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@PEAK@Z @ 0x180557BB8 (-LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationFile.c)
 *     UserAssocSet @ 0x18065A4F4 (UserAssocSet.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ApplyDefaultAssociationsXml(__int64 a1, int a2)
{
  unsigned __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // edi
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  char ShouldUseAltProgId; // r13
  __int64 v9; // rdi
  __int64 v10; // r12
  WCHAR *v11; // r15
  const unsigned __int16 *v12; // r14
  __int64 v13; // r8
  int v14; // eax
  int v15; // r14d
  int v16; // eax
  RTL_SRWLOCK v18; // [rsp+30h] [rbp-D0h] BYREF
  const unsigned __int16 *v19; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 *v20; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v21[3]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v22[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int64 v26; // [rsp+90h] [rbp-70h]
  _QWORD v27[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  LODWORD(v18.Ptr) = a2;
  v2 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v3 = LoadDefaultAssociationsXml(a1, &v23, 0LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B4,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_22;
  }
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v27,
    (__int64)"SetDefaultProgramLogOn");
  v27[0] = &OpenWithTelemetry::SetDefaultProgramLogOn::`vftable';
  OpenWithTelemetry::SetDefaultProgramLogOn::StartActivity((OpenWithTelemetry::SetDefaultProgramLogOn *)v27);
  memset(v21, 0, sizeof(v21));
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v21,
         &pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v5);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
LABEL_5:
    OpenWithTelemetry::SetDefaultProgramLogOn::~SetDefaultProgramLogOn((OpenWithTelemetry::SetDefaultProgramLogOn *)v27);
    goto LABEL_22;
  }
  memset(v22, 0, sizeof(v22));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v22,
         &pszStart,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3BA,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v6);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    goto LABEL_5;
  }
  ShouldUseAltProgId = TestHook_ShouldUseAltProgId();
  v9 = 0LL;
  v10 = v23;
  if ( !v24 )
  {
LABEL_16:
    v19 = (const unsigned __int16 *)v21[0];
    v20 = (const unsigned __int16 *)v22[0];
    LODWORD(v18.Ptr) = 0;
    OpenWithTelemetry::SetDefaultProgramLogOn::StopWithResult<unsigned long,unsigned short const *,unsigned short const *>(
      (OpenWithTelemetry::SetDefaultProgramLogOn *)v27,
      v7,
      &v18,
      &v20,
      &v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    OpenWithTelemetry::SetDefaultProgramLogOn::~SetDefaultProgramLogOn((OpenWithTelemetry::SetDefaultProgramLogOn *)v27);
    if ( v24 )
    {
      do
        CoTaskMemFree(*(LPVOID *)(v10 + 8 * v2++));
      while ( v2 < v24 );
    }
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v23);
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v23);
    return 0LL;
  }
  while ( 1 )
  {
    v11 = *(WCHAR **)(v10 + 8 * v9);
    v12 = v11 + 953;
    if ( !v11[953] || !ShouldUseAltProgId )
      v12 = v11 + 520;
    if ( IsGeneratedProgId(v12) )
      goto LABEL_15;
    UserAssocSet(2LL, v11, v12, LODWORD(v18.Ptr));
    CAssocHandler::s_AdjustPromptCount(v11, 0LL, v13, ASSOC_FILTER_NONE);
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            (__int64)v21,
            (__int64)L"%s%s",
            v12,
            L";");
    v15 = v14;
    if ( v14 < 0 )
      break;
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            (__int64)v22,
            (__int64)L"%s%s",
            v11,
            L";");
    v15 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C5,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v16);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
      goto LABEL_21;
    }
LABEL_15:
    if ( ++v9 >= v24 )
      goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3C4,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    (const char *)(unsigned int)v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
LABEL_21:
  OpenWithTelemetry::SetDefaultProgramLogOn::~SetDefaultProgramLogOn((OpenWithTelemetry::SetDefaultProgramLogOn *)v27);
  v4 = v15;
LABEL_22:
  CSimplePointerArrayCoTaskMem<AssociationFileElement,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArrayCoTaskMem<AssociationFileElement,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v23);
  return v4;
}
