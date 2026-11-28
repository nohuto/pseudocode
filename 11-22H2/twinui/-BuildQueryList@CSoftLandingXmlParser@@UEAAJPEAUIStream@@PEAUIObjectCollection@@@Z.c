/*
 * XREFs of ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x1801167E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803AA5D0 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803B2684 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x1803BFE24 (--$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSoftLandingQueryEntr.c)
 *     ??$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z @ 0x1803BFE9C (--$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z.c)
 *     ??$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z @ 0x1803BFF14 (--$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z.c)
 *     wil::details::ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___::_ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___ @ 0x1803C0018 (wil--details--ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___--_ScopeExitFn__lambda_23bd.c)
 *     ??1ParseXML@SoftLandingTelemetry@@QEAA@XZ @ 0x1803C006C (--1ParseXML@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?EmptyQuery@SoftLandingTelemetry@@SAXXZ @ 0x1803C00E0 (-EmptyQuery@SoftLandingTelemetry@@SAXXZ.c)
 *     ?MultipleRootElements@SoftLandingTelemetry@@SAXXZ @ 0x1803C0158 (-MultipleRootElements@SoftLandingTelemetry@@SAXXZ.c)
 *     ?NoRootElement@SoftLandingTelemetry@@SAXXZ @ 0x1803C01D0 (-NoRootElement@SoftLandingTelemetry@@SAXXZ.c)
 *     ?StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ @ 0x1803C034C (-StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z @ 0x1803C0624 (-_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z.c)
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
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rsi
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  const unsigned __int16 *v15; // r8
  unsigned __int16 **v16; // rax
  unsigned __int64 v17; // r9
  CSoftLandingXmlParser *v18; // rcx
  __int64 *v19; // rbx
  __int64 (__fastcall *v20)(_QWORD, GUID *, __int64 *); // rdi
  int v21; // eax
  __int64 (__fastcall **v22)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvObject; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH v31; // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+58h] [rbp-A8h] BYREF
  int v34; // [rsp+5Ch] [rbp-A4h] BYREF
  LPCWCH v35; // [rsp+60h] [rbp-A0h] BYREF
  int v36; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v37[4]; // [rsp+6Ch] [rbp-94h] BYREF
  int v38; // [rsp+70h] [rbp-90h] BYREF
  __int64 v39; // [rsp+78h] [rbp-88h] BYREF
  struct IObjectCollection *v40; // [rsp+80h] [rbp-80h] BYREF
  LPCWCH lpString2; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v42[3]; // [rsp+90h] [rbp-70h] BYREF
  char v43; // [rsp+A8h] [rbp-58h]
  __int64 v44; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v45[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  v40 = a3;
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v45);
  v45[0] = &SoftLandingTelemetry::ParseXML::`vftable';
  SoftLandingTelemetry::ParseXML::StartActivity((SoftLandingTelemetry::ParseXML *)v45);
  v28 = -2147467259;
  ((void (__fastcall *)(struct IObjectCollection *))v40->lpVtbl->Clear)(v40);
  v43 = 1;
  v42[0] = &v28;
  v42[1] = &v40;
  v42[2] = v45;
  ppvObject = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
  v4 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  v28 = v4;
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 24LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_72;
  }
  v4 = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, a2);
  v28 = v4;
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
  v5 = v28;
  v7 = 0;
  v34 = 0;
  v8 = 0;
  v30 = 0;
  if ( v28 < 0 )
    goto LABEL_77;
  while ( 1 )
  {
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 200LL))(ppvObject) )
      goto LABEL_76;
    v36 = 0;
    v9 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v36);
    v28 = v9;
    v5 = v9;
    if ( v9 < 0 || v9 == 1 || !v36 )
    {
      if ( v7 > 0 && !v8 )
        goto LABEL_78;
      SoftLandingTelemetry::MismatchedElements<int &,int &>(&v34, &v30);
LABEL_76:
      v5 = v28;
LABEL_77:
      if ( v5 != 1 )
      {
LABEL_79:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
        if ( v28 < 0 )
          ((void (__fastcall *)(struct IObjectCollection *))v40->lpVtbl->Clear)(v40);
        wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v45);
        goto LABEL_82;
      }
LABEL_78:
      v5 = 0;
      v28 = 0;
      goto LABEL_79;
    }
    if ( v36 != 1 )
    {
      if ( v36 == 15 )
      {
        v30 = --v8;
        if ( v8 < 0 )
        {
          SoftLandingTelemetry::MismatchedElements<int &,int &>(&v34, &v30);
          v5 = -1072894419;
          v28 = -1072894419;
          goto LABEL_72;
        }
      }
      goto LABEL_57;
    }
    v34 = ++v7;
    if ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 160LL))(ppvObject) )
      v30 = ++v8;
    lpString2 = 0LL;
    if ( (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, &lpString2, v37) >= 0 )
      break;
LABEL_54:
    v5 = v28;
LABEL_57:
    if ( v5 < 0 )
      goto LABEL_77;
  }
  Microsoft::WRL::Details::Make<CSoftLandingQueryEntry,>(&v32);
  v10 = v32;
  if ( !v32 )
  {
    v5 = -2147024882;
    v25 = 70LL;
    v24 = 2147942414LL;
    goto LABEL_69;
  }
  v33 = 0;
  v11 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 192LL))(ppvObject, &v33);
  v5 = v11;
  if ( v11 < 0 )
  {
    v24 = (unsigned int)v11;
    v25 = 72LL;
LABEL_69:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)v24);
    goto LABEL_70;
  }
  if ( CompareStringOrdinal(L"Root", -1, lpString2, -1, 1) == 2 )
  {
    if ( !v33 )
    {
      *((_BYTE *)v10 + 16) = 1;
      goto LABEL_25;
    }
    SoftLandingTelemetry::MultipleRootElements();
LABEL_66:
    v5 = -1072894419;
    v28 = -1072894419;
    goto LABEL_70;
  }
  if ( !v33 )
  {
    SoftLandingTelemetry::NoRootElement();
    goto LABEL_66;
  }
LABEL_25:
  v12 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 64LL))(ppvObject);
  while ( 2 )
  {
    if ( !v12 )
    {
      v31 = 0LL;
      v35 = 0LL;
      if ( (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, &v31, v37) >= 0
        && (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 128LL))(ppvObject, &v35, v37) >= 0 )
      {
        if ( CompareStringOrdinal(L"Id", -1, v31, -1, 1) == 2 )
        {
          v15 = (const unsigned __int16 *)v35;
          v16 = (unsigned __int16 **)(v10 + 5);
          v17 = -1LL;
          do
            ++v17;
          while ( v35[v17] );
        }
        else if ( CompareStringOrdinal(L"Class", -1, v31, -1, 1) == 2 )
        {
          v15 = (const unsigned __int16 *)v35;
          v16 = (unsigned __int16 **)(v10 + 4);
          v17 = -1LL;
          do
            ++v17;
          while ( v35[v17] );
        }
        else
        {
          if ( CompareStringOrdinal(L"Type", -1, v31, -1, 1) == 2 )
          {
            v38 = -1;
            if ( CSoftLandingXmlParser::_UIAControlStringToValue(v18, (const unsigned __int16 *)v35, &v38) >= 0 )
              *((_DWORD *)v10 + 5) = v38;
            goto LABEL_47;
          }
          if ( CompareStringOrdinal(L"Name", -1, v31, -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(L"IgnoreCase", -1, v31, -1, 1) == 2 )
            {
              *((_BYTE *)v10 + 17) = CompareStringOrdinal(L"true", -1, v35, -1, 1) == 2;
            }
            else
            {
              if ( CompareStringOrdinal(L"UseRegExForId", -1, v31, -1, 1) != 2 )
              {
                SoftLandingTelemetry::UnknownAttribute<unsigned short const * &>(&v31);
                v5 = -1072894419;
                v28 = -1072894419;
                goto LABEL_70;
              }
              *((_BYTE *)v10 + 18) = CompareStringOrdinal(L"true", -1, v35, -1, 1) == 2;
            }
            goto LABEL_47;
          }
          v15 = (const unsigned __int16 *)v35;
          v16 = (unsigned __int16 **)(v10 + 3);
          v17 = -1LL;
          do
            ++v17;
          while ( v35[v17] );
        }
        _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v15, v17, bIgnoreCase, v16);
      }
LABEL_47:
      v12 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 72LL))(ppvObject);
      continue;
    }
    break;
  }
  if ( v28 < 0 || ((unsigned __int8 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v10)[3])(v10) )
  {
    SoftLandingTelemetry::EmptyQuery();
    v5 = -1072894419;
    v28 = -1072894419;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v10)[2])(v10);
  }
  else
  {
    v39 = 0LL;
    v19 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v39,
                        &v44);
    v20 = **v10;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v19);
    v21 = v20(v10, &GUID_00000000_0000_0000_c000_000000000046, v19);
    v5 = v21;
    if ( v21 < 0 )
    {
      v23 = 137LL;
    }
    else
    {
      v21 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))v40->lpVtbl->AddObject)(v40, v39);
      v5 = v21;
      if ( v21 >= 0 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v39);
        v22 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*v10;
        v32 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))v22[2])(v10);
        goto LABEL_54;
      }
      v23 = 138LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v21);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v39);
LABEL_70:
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v32);
  }
LABEL_72:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
  wil::details::ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___::_ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___(v42);
LABEL_82:
  SoftLandingTelemetry::ParseXML::~ParseXML((SoftLandingTelemetry::ParseXML *)v45);
  return (unsigned int)v5;
}
