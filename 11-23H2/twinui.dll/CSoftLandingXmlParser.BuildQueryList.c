/*
 * XREFs of ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ
 *     ??$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z
 *     ??$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1ParseXML@SoftLandingTelemetry@@QEAA@XZ
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z
 *     ?EmptyQuery@SoftLandingTelemetry@@SAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MultipleRootElements@SoftLandingTelemetry@@SAXXZ
 *     ?NoRootElement@SoftLandingTelemetry@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___::_ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___
 */

__int64 __fastcall CSoftLandingXmlParser::BuildQueryList(
        CSoftLandingXmlParser *this,
        struct IStream *a2,
        struct IObjectCollection *a3)
{
  HRESULT v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  int v7; // r15d
  int v8; // r14d
  int v9; // eax
  CSoftLandingQueryEntry *v10; // rsi
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  const unsigned __int16 *v17; // r8
  char **v18; // rax
  unsigned __int64 v19; // r9
  CSoftLandingXmlParser *v20; // rcx
  __int64 *v21; // rbx
  __int64 (__fastcall *v22)(CSoftLandingQueryEntry *, GUID *, __int64 *); // rdi
  int v23; // eax
  __int64 (__fastcall **v24)(CSoftLandingQueryEntry *, GUID *, __int64 *); // rax
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // rdx
  int v28; // edx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int v31; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvObject; // [rsp+38h] [rbp-C8h] BYREF
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH v34; // [rsp+48h] [rbp-B8h] BYREF
  CSoftLandingQueryEntry *v35; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+58h] [rbp-A8h] BYREF
  int v37; // [rsp+5Ch] [rbp-A4h] BYREF
  LPCWCH v38; // [rsp+60h] [rbp-A0h] BYREF
  int v39; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v40[4]; // [rsp+6Ch] [rbp-94h] BYREF
  int v41; // [rsp+70h] [rbp-90h] BYREF
  __int64 v42; // [rsp+78h] [rbp-88h] BYREF
  struct IObjectCollection *v43; // [rsp+80h] [rbp-80h] BYREF
  LPCWCH lpString2; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v45[3]; // [rsp+90h] [rbp-70h] BYREF
  char v46; // [rsp+A8h] [rbp-58h]
  __int64 v47; // [rsp+B0h] [rbp-50h] BYREF
  volatile signed __int32 *v48[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  v43 = a3;
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v48,
    (__int64)"ParseXML");
  v48[0] = (volatile signed __int32 *)&SoftLandingTelemetry::ParseXML::`vftable';
  SoftLandingTelemetry::ParseXML::StartActivity((SoftLandingTelemetry::ParseXML *)v48);
  v31 = -2147467259;
  ((void (__fastcall *)(struct IObjectCollection *))v43->lpVtbl->Clear)(v43);
  v46 = 1;
  v45[0] = &v31;
  v45[1] = &v43;
  v45[2] = v48;
  ppvObject = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
  v4 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  v31 = v4;
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 24LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_72;
  }
  v4 = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, a2);
  v31 = v4;
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 25LL;
    goto LABEL_5;
  }
  v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 26LL;
    goto LABEL_5;
  }
  v4 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 6LL, 200LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 27LL;
    goto LABEL_5;
  }
  v5 = v31;
  v7 = 0;
  v37 = 0;
  v8 = 0;
  v33 = 0;
  if ( v31 < 0 )
  {
    goto LABEL_77;
  }
  while ( 1 )
  {
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 200LL))(ppvObject) )
    {
      goto LABEL_76;
    }
    v39 = 0;
    v9 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v39);
    v31 = v9;
    v5 = v9;
    if ( v9 < 0 || v9 == 1 || !v39 )
    {
      if ( v7 > 0 && !v8 )
      {
        goto LABEL_78;
      }
      SoftLandingTelemetry::MismatchedElements<int &,int &>(&v37, &v33);
LABEL_76:
      v5 = v31;
LABEL_77:
      if ( v5 != 1 )
      {
LABEL_79:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
        v28 = v31;
        if ( v31 < 0 )
        {
          ((void (__fastcall *)(struct IObjectCollection *))v43->lpVtbl->Clear)(v43);
          v28 = v31;
        }
        wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v48,
          v28);
        goto LABEL_82;
      }
LABEL_78:
      v5 = 0;
      v31 = 0;
      goto LABEL_79;
    }
    if ( v39 != 1 )
    {
      if ( v39 == 15 )
      {
        v33 = --v8;
        if ( v8 < 0 )
        {
          SoftLandingTelemetry::MismatchedElements<int &,int &>(&v37, &v33);
          v5 = -1072894419;
          v31 = -1072894419;
          goto LABEL_72;
        }
      }
      goto LABEL_57;
    }
    v37 = ++v7;
    if ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 160LL))(ppvObject) )
    {
      v33 = ++v8;
    }
    lpString2 = 0LL;
    if ( (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, &lpString2, v40) >= 0 )
    {
      break;
    }
LABEL_54:
    v5 = v31;
LABEL_57:
    if ( v5 < 0 )
    {
      goto LABEL_77;
    }
  }
  Microsoft::WRL::Details::Make<CSoftLandingQueryEntry,>(&v35);
  v10 = v35;
  if ( !v35 )
  {
    v5 = -2147024882;
    v27 = 70LL;
    v26 = 2147942414LL;
    goto LABEL_69;
  }
  v36 = 0;
  v11 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 192LL))(ppvObject, &v36);
  v5 = v11;
  if ( v11 < 0 )
  {
    v26 = (unsigned int)v11;
    v27 = 72LL;
LABEL_69:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)v26);
    goto LABEL_70;
  }
  if ( CompareStringOrdinal(L"Root", -1, lpString2, -1, 1) == 2 )
  {
    if ( !v36 )
    {
      *((_BYTE *)v10 + 16) = 1;
      goto LABEL_25;
    }
    SoftLandingTelemetry::MultipleRootElements(v12);
LABEL_66:
    v5 = -1072894419;
    v31 = -1072894419;
    goto LABEL_70;
  }
  if ( !v36 )
  {
    SoftLandingTelemetry::NoRootElement(v12);
    goto LABEL_66;
  }
LABEL_25:
  v13 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 64LL))(ppvObject);
  while ( 2 )
  {
    if ( !v13 )
    {
      v34 = 0LL;
      v38 = 0LL;
      if ( (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, &v34, v40) >= 0
        && (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 128LL))(ppvObject, &v38, v40) >= 0 )
      {
        if ( CompareStringOrdinal(L"Id", -1, v34, -1, 1) == 2 )
        {
          v17 = v38;
          v18 = (char **)((char *)v10 + 40);
          v19 = -1LL;
          do
          {
            ++v19;
          }
          while ( v38[v19] );
        }
        else if ( CompareStringOrdinal(L"Class", -1, v34, -1, 1) == 2 )
        {
          v17 = v38;
          v18 = (char **)((char *)v10 + 32);
          v19 = -1LL;
          do
          {
            ++v19;
          }
          while ( v38[v19] );
        }
        else
        {
          if ( CompareStringOrdinal(L"Type", -1, v34, -1, 1) == 2 )
          {
            v41 = -1;
            if ( (int)CSoftLandingXmlParser::_UIAControlStringToValue(v20, v38, &v41) >= 0 )
            {
              *((_DWORD *)v10 + 5) = v41;
            }
            goto LABEL_47;
          }
          if ( CompareStringOrdinal(L"Name", -1, v34, -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(L"IgnoreCase", -1, v34, -1, 1) == 2 )
            {
              *((_BYTE *)v10 + 17) = CompareStringOrdinal(L"true", -1, v38, -1, 1) == 2;
            }
            else
            {
              if ( CompareStringOrdinal(L"UseRegExForId", -1, v34, -1, 1) != 2 )
              {
                SoftLandingTelemetry::UnknownAttribute<unsigned short const * &>((__int64 *)&v34);
                v5 = -1072894419;
                v31 = -1072894419;
                goto LABEL_70;
              }
              *((_BYTE *)v10 + 18) = CompareStringOrdinal(L"true", -1, v38, -1, 1) == 2;
            }
            goto LABEL_47;
          }
          v17 = v38;
          v18 = (char **)((char *)v10 + 24);
          v19 = -1LL;
          do
          {
            ++v19;
          }
          while ( v38[v19] );
        }
        _AllocStringWorker<CTCoAllocPolicy>(v16, v15, v17, v19, bIgnoreCase, v18);
      }
LABEL_47:
      v13 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 72LL))(ppvObject);
      continue;
    }
    break;
  }
  if ( v31 < 0 || (*(unsigned __int8 (__fastcall **)(CSoftLandingQueryEntry *))(*(_QWORD *)v10 + 24LL))(v10) )
  {
    SoftLandingTelemetry::EmptyQuery(v14);
    v5 = -1072894419;
    v31 = -1072894419;
    (*(void (__fastcall **)(CSoftLandingQueryEntry *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    v42 = 0LL;
    v21 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v42,
                        &v47);
    v22 = **(__int64 (__fastcall ***)(CSoftLandingQueryEntry *, GUID *, __int64 *))v10;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v21);
    v23 = v22(v10, &GUID_00000000_0000_0000_c000_000000000046, v21);
    v5 = v23;
    if ( v23 < 0 )
    {
      v25 = 137LL;
    }
    else
    {
      v23 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))v43->lpVtbl->AddObject)(v43, v42);
      v5 = v23;
      if ( v23 >= 0 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
        v24 = *(__int64 (__fastcall ***)(CSoftLandingQueryEntry *, GUID *, __int64 *))v10;
        v35 = 0LL;
        ((void (__fastcall *)(CSoftLandingQueryEntry *))v24[2])(v10);
        goto LABEL_54;
      }
      v25 = 138LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v23);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
LABEL_70:
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v35);
  }
LABEL_72:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
  wil::details::ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___::_ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___((__int64)v45);
LABEL_82:
  SoftLandingTelemetry::ParseXML::~ParseXML(v48);
  return (unsigned int)v5;
}
