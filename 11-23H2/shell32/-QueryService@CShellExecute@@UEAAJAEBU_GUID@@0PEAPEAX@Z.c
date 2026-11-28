/*
 * XREFs of ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800B4290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x1800489FC (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007F880 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     InlineIsEqualGUID @ 0x1800A2270 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800B3BFC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_1800B3BFC.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800B45E0 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A0600 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802722FC (--4-$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 */

// Hidden C++ exception states: #wind=3
HRESULT __fastcall CShellExecute::QueryService(
        CShellExecute *this,
        GUID *guidService,
        const struct _GUID *a3,
        void **a4)
{
  CShellExecute *v7; // rbp
  unsigned int v8; // ebx
  int CanCastTo; // esi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  SID **v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  HRESULT result; // eax
  __int64 v24; // rdx
  bool v25; // zf
  const IID *v26; // r8
  void **v27; // r9
  __int64 Seed; // rax
  volatile signed __int32 *v29; // rcx
  void *v30; // r9
  LPVOID v31; // rbx
  __int64 (__fastcall *v32)(LPVOID, _QWORD, GUID *, __int64 *); // rsi
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  __int64 v34; // [rsp+38h] [rbp-50h] BYREF

  v7 = this;
  v8 = 0;
  *a4 = 0LL;
  CanCastTo = -2147467263;
  v10 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_ShellExecute.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ShellExecute.Revision )
    v10 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_ShellExecute.SubAuthority;
  if ( !v10 )
  {
    if ( *((_QWORD *)this + 12) )
      goto LABEL_36;
    v25 = *((_DWORD *)this + 47) == 0;
    goto LABEL_89;
  }
  v11 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IWowExecuteCallback.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IWowExecuteCallback.Data1 )
    v11 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IWowExecuteCallback.Data4;
  if ( !v11 )
  {
    if ( *((_QWORD *)this + 15) )
      goto LABEL_43;
    goto LABEL_36;
  }
  v12 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v12 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v12 )
    goto LABEL_91;
  v13 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v13 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( !v13 )
  {
LABEL_91:
    if ( !*((_QWORD *)this + 16) )
      goto LABEL_36;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    CanCastTo = CoCreateInstance(&CLSID_ShellWindows, 0LL, 5u, &GUID_f7041e23_1a6c_41bb_89b2_b3425c51ccd5, &ppv);
    if ( CanCastTo >= 0 )
    {
      v34 = 0LL;
      v31 = ppv;
      v32 = *(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
      CanCastTo = v32(v31, *((_QWORD *)v7 + 16), &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v34);
      if ( CanCastTo >= 0 )
        CanCastTo = (*(__int64 (__fastcall **)(__int64, GUID *, const struct _GUID *, void **))(*(_QWORD *)v34 + 24LL))(
                      v34,
                      guidService,
                      a3,
                      a4);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    goto LABEL_55;
  }
  v14 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IDDEConnected.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IDDEConnected.Data1 )
    v14 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IDDEConnected.Data4;
  if ( !v14 )
  {
    v25 = (*((_DWORD *)this + 44) & 0x100100) == 0;
    goto LABEL_89;
  }
  v15 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1 )
    v15 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data4;
  if ( !v15 )
    goto LABEL_43;
  v16 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_ICreatingProcessError.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_ICreatingProcessError.Data1 )
    v16 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_ICreatingProcessError.Data4;
  if ( !v16 )
    goto LABEL_43;
  v17 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IOpenWithTypeOverride.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IOpenWithTypeOverride.Data1 )
    v17 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IOpenWithTypeOverride.Data4;
  if ( !v17 )
  {
    if ( (*((_DWORD *)this + 44) & 0x10003) != 1
      || !(unsigned int)IsFileExtension(*((const unsigned __int16 **)this + 13)) )
    {
      goto LABEL_36;
    }
    CanCastTo = QISearch(v7, &`CShellExecute::QueryInterface'::`2'::qit, v26, v27);
    goto LABEL_55;
  }
  v18 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1 )
    v18 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4;
  if ( !v18 )
  {
    v24 = *((_QWORD *)this + 28);
    if ( !v24 )
    {
      result = IUnknown_QueryService(*((IUnknown **)this + 27), guidService, a3, a4);
      if ( result != -2147467263 )
        return result;
      Seed = TelemetryCorrelationVectorServiceProvider::MakeSeed(&ppv);
      Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::operator=((char *)v7 + 224, Seed);
      v29 = (volatile signed __int32 *)ppv;
      if ( ppv )
      {
        ppv = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v29);
      }
      if ( *((_QWORD *)v7 + 28) )
      {
        *a4 = 0LL;
        if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *a4 = v30;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 8LL))(v30);
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::CanCastTo(
                        (__int64)v30,
                        (__int64)a3,
                        a4);
          if ( CanCastTo >= 0 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
        }
      }
      else
      {
        CanCastTo = -2147024882;
      }
      goto LABEL_55;
    }
    *a4 = 0LL;
    if ( *(_QWORD *)&a3->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
      && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      *a4 = (void *)v24;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
      CanCastTo = 0;
      goto LABEL_55;
    }
    if ( a3->Data1 == -62389853
      && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      *a4 = (void *)v24;
      CanCastTo = 0;
LABEL_54:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
      goto LABEL_55;
    }
    if ( *(_QWORD *)&a3->Data1 == __PAIR64__(
                                    *(unsigned int *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2,
                                    1834041537)
      && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
      && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
    {
      *a4 = (void *)(v24 + 40);
      CanCastTo = 0;
      goto LABEL_54;
    }
    if ( a3->Data1 == 774015907
      && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data2
      && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4
      && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4[4] )
    {
      *a4 = (void *)(v24 + 48);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v24 + 56), a3, a4);
      if ( CanCastTo == -2147467262 )
        CanCastTo = -2147467262;
    }
    if ( CanCastTo >= 0 )
      goto LABEL_54;
LABEL_55:
    if ( CanCastTo != -2147467263 )
      return CanCastTo;
    goto LABEL_36;
  }
  v19 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_ShouldShowCreateProcessUIUnderShellExecute.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ShouldShowCreateProcessUIUnderShellExecute.Revision )
    v19 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_ShouldShowCreateProcessUIUnderShellExecute.SubAuthority;
  if ( !v19 )
  {
    v25 = (*((_DWORD *)this + 44) & 0x400) == 0;
LABEL_89:
    if ( v25 )
      goto LABEL_43;
    goto LABEL_36;
  }
  v20 = &off_1806E3B30;
  while ( 1 )
  {
    v21 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&(*v20)->Revision;
    if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&(*v20)->Revision )
      v21 = *(_QWORD *)guidService->Data4 - *(_QWORD *)(*v20)->SubAuthority;
    if ( !v21 )
      break;
    ++v8;
    v20 += 2;
    if ( v8 >= 3 )
      goto LABEL_36;
  }
  if ( (*((_DWORD *)&unk_1806E3B28 + 4 * (int)v8) & *((_DWORD *)v7 + 44)) != 0 )
  {
    this = v7;
LABEL_43:
    CanCastTo = QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, a3, a4);
    goto LABEL_55;
  }
LABEL_36:
  v22 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1 )
    v22 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data4;
  if ( !v22 )
    return CanCastTo;
  return IUnknown_QueryService(*((IUnknown **)v7 + 27), guidService, a3, a4);
}
