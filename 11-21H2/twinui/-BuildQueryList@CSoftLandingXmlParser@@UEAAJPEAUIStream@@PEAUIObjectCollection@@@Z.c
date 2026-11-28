/*
 * XREFs of ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x1800ED430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803AD528 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803B5E7C (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803C23F4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId@@@d.c)
 *     ??$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x1803C2EB0 (--$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSoftLandingQueryEntr.c)
 *     ??$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z @ 0x1803C2F28 (--$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z.c)
 *     ??$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z @ 0x1803C2FA4 (--$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z.c)
 *     ??1ParseXML@SoftLandingTelemetry@@QEAA@XZ @ 0x1803C30A8 (--1ParseXML@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?EmptyQuery@SoftLandingTelemetry@@SAXXZ @ 0x1803C3120 (-EmptyQuery@SoftLandingTelemetry@@SAXXZ.c)
 *     ?MultipleRootElements@SoftLandingTelemetry@@SAXXZ @ 0x1803C3198 (-MultipleRootElements@SoftLandingTelemetry@@SAXXZ.c)
 *     ?NoRootElement@SoftLandingTelemetry@@SAXXZ @ 0x1803C3210 (-NoRootElement@SoftLandingTelemetry@@SAXXZ.c)
 *     ?StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ @ 0x1803C338C (-StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z @ 0x1803C367C (-_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CSoftLandingXmlParser::BuildQueryList(
        CSoftLandingXmlParser *this,
        struct IStream *a2,
        struct IObjectCollection *a3)
{
  HRESULT v5; // eax
  int v6; // esi
  __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // r12d
  int v12; // r15d
  int v13; // eax
  LPCWCH v14; // r14
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  void *v18; // rcx
  const unsigned __int16 *v19; // r8
  void **v20; // rax
  unsigned __int64 v21; // r9
  CSoftLandingXmlParser *v22; // rcx
  __int64 v23; // rdx
  __int64 *v24; // rbx
  __int64 (__fastcall *v25)(LPCWCH, GUID *, __int64 *); // rdi
  int v26; // eax
  __int64 (__fastcall **v27)(LPCWCH, GUID *, __int64 *); // rax
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  void *ppvObject; // [rsp+30h] [rbp-D0h] BYREF
  LPCWCH v34; // [rsp+38h] [rbp-C8h] BYREF
  int v35; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH v36; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+50h] [rbp-B0h] BYREF
  int v38; // [rsp+54h] [rbp-ACh] BYREF
  int v39; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v40[4]; // [rsp+5Ch] [rbp-A4h] BYREF
  int v41; // [rsp+60h] [rbp-A0h] BYREF
  LPCWCH lpString2[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v43; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v44[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v44);
  v44[0] = &SoftLandingTelemetry::ParseXML::`vftable';
  SoftLandingTelemetry::ParseXML::StartActivity((SoftLandingTelemetry::ParseXML *)v44);
  ((void (__fastcall *)(struct IObjectCollection *))a3->lpVtbl->Clear)(a3);
  ppvObject = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
  v5 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 24LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_76;
  }
  v5 = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 25LL;
    goto LABEL_5;
  }
  v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 26LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_77;
  }
  v8 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 6LL, 200LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 27LL;
    goto LABEL_10;
  }
  v11 = 0;
  v38 = 0;
  v12 = 0;
  v35 = 0;
  do
  {
    while ( 1 )
    {
LABEL_12:
      if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 200LL))(ppvObject) )
        goto LABEL_74;
      v39 = 0;
      v13 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v39);
      v6 = v13;
      if ( v13 < 0 || v13 == 1 || !v39 )
      {
        if ( v11 <= 0 || v12 )
        {
          SoftLandingTelemetry::MismatchedElements<int &,int &>(&v38, &v35);
LABEL_74:
          if ( v6 == 1 )
            v6 = 0;
        }
        else
        {
          v6 = 0;
        }
LABEL_76:
        v9 = v6;
        goto LABEL_77;
      }
      if ( v39 == 1 )
        break;
      if ( v39 == 15 )
      {
        v35 = --v12;
        if ( v12 < 0 )
        {
          SoftLandingTelemetry::MismatchedElements<int &,int &>(&v38, &v35);
          v9 = -1072894419;
          v6 = -1072894419;
          goto LABEL_77;
        }
      }
    }
    v38 = ++v11;
    if ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 160LL))(ppvObject) )
      v35 = ++v12;
    lpString2[0] = 0LL;
  }
  while ( (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, lpString2, v40) < 0 );
  Microsoft::WRL::Details::Make<CSoftLandingQueryEntry,>(&v34);
  v14 = v34;
  if ( !v34 )
  {
    v9 = -2147024882;
    v30 = 70LL;
    v29 = 2147942414LL;
    goto LABEL_67;
  }
  v37 = 0;
  v15 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 192LL))(ppvObject, &v37);
  v9 = v15;
  if ( v15 < 0 )
  {
    v29 = (unsigned int)v15;
    v30 = 72LL;
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)v29);
    goto LABEL_68;
  }
  if ( CompareStringOrdinal(L"Root", -1, lpString2[0], -1, 1) == 2 )
  {
    if ( !v37 )
    {
      *((_BYTE *)v14 + 16) = 1;
      goto LABEL_26;
    }
    SoftLandingTelemetry::MultipleRootElements();
LABEL_63:
    v9 = -1072894419;
    v6 = -1072894419;
    goto LABEL_68;
  }
  if ( !v37 )
  {
    SoftLandingTelemetry::NoRootElement();
    goto LABEL_63;
  }
LABEL_26:
  v16 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 64LL))(ppvObject);
  while ( 2 )
  {
    if ( !v16 )
    {
      v36 = 0LL;
      v34 = 0LL;
      if ( (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, &v36, v40) >= 0
        && (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 128LL))(ppvObject, &v34, v40) >= 0 )
      {
        if ( CompareStringOrdinal(L"Id", -1, v36, -1, 1) == 2 )
        {
          v19 = (const unsigned __int16 *)v34;
          v20 = (void **)(v14 + 20);
          v21 = -1LL;
          do
            ++v21;
          while ( v34[v21] );
        }
        else if ( CompareStringOrdinal(L"Class", -1, v36, -1, 1) == 2 )
        {
          v19 = (const unsigned __int16 *)v34;
          v20 = (void **)(v14 + 16);
          v21 = -1LL;
          do
            ++v21;
          while ( v34[v21] );
        }
        else
        {
          if ( CompareStringOrdinal(L"Type", -1, v36, -1, 1) == 2 )
          {
            v41 = -1;
            if ( CSoftLandingXmlParser::_UIAControlStringToValue(v22, (const unsigned __int16 *)v34, &v41) >= 0 )
              *((_DWORD *)v14 + 5) = v41;
            goto LABEL_48;
          }
          if ( CompareStringOrdinal(L"Name", -1, v36, -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(L"IgnoreCase", -1, v36, -1, 1) == 2 )
            {
              *((_BYTE *)v14 + 17) = CompareStringOrdinal(L"true", -1, v34, -1, 1) == 2;
            }
            else
            {
              LOBYTE(v23) = 1;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::ReportUsage(
                &`wil::Feature<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::GetImpl'::`2'::impl,
                v23);
              if ( CompareStringOrdinal(L"UseRegExForId", -1, v36, -1, 1) != 2 )
              {
                SoftLandingTelemetry::UnknownAttribute<unsigned short const * &>(&v36);
                goto LABEL_63;
              }
              *((_BYTE *)v14 + 18) = CompareStringOrdinal(L"true", -1, v34, -1, 1) == 2;
            }
            goto LABEL_48;
          }
          v19 = (const unsigned __int16 *)v34;
          v20 = (void **)(v14 + 12);
          v21 = -1LL;
          do
            ++v21;
          while ( v34[v21] );
        }
        _AllocStringWorker<CTCoAllocPolicy>(v18, v17, v19, v21, bIgnoreCase, v20);
      }
LABEL_48:
      v16 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 72LL))(ppvObject);
      continue;
    }
    break;
  }
  if ( (*(unsigned __int8 (__fastcall **)(LPCWCH))(*(_QWORD *)v14 + 24LL))(v14) )
  {
    SoftLandingTelemetry::EmptyQuery();
    goto LABEL_63;
  }
  v34 = 0LL;
  v24 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v34, &v43);
  v25 = **(__int64 (__fastcall ***)(LPCWCH, GUID *, __int64 *))v14;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v24);
  v26 = v25(v14, &GUID_00000000_0000_0000_c000_000000000046, v24);
  v9 = v26;
  if ( v26 < 0 )
  {
    v28 = 137LL;
  }
  else
  {
    v26 = ((__int64 (__fastcall *)(struct IObjectCollection *, LPCWCH))a3->lpVtbl->AddObject)(a3, v34);
    v9 = v26;
    if ( v26 >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v34);
      v27 = *(__int64 (__fastcall ***)(LPCWCH, GUID *, __int64 *))v14;
      v34 = 0LL;
      ((void (__fastcall *)(LPCWCH))v27[2])(v14);
      goto LABEL_12;
    }
    v28 = 138LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
    (const char *)(unsigned int)v26);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v34);
LABEL_68:
  if ( v14 )
    (*(void (__fastcall **)(LPCWCH))(*(_QWORD *)v14 + 16LL))(v14);
LABEL_77:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
  if ( v6 < 0 )
    ((void (__fastcall *)(struct IObjectCollection *))a3->lpVtbl->Clear)(a3);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v44,
    (unsigned int)v6);
  SoftLandingTelemetry::ParseXML::~ParseXML((SoftLandingTelemetry::ParseXML *)v44);
  return v9;
}
