/*
 * XREFs of ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800CF100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180057154 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_180057154.c)
 *     InlineIsEqualGUID @ 0x1800577F0 (InlineIsEqualGUID.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800AB25C (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DBF00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800DF474 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Deta.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180162E70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180211208 (--4-$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x18021364C (-IsFileExt@@YAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
HRESULT __fastcall CShellExecute::QueryService(
        const unsigned __int16 **this,
        GUID *guidService,
        const struct _GUID *a3,
        void **a4)
{
  CShellExecute *v7; // rbp
  unsigned int v8; // edi
  int CanCastTo; // ebx
  HRESULT result; // eax
  LPVOID v11; // rbx
  __int64 (__fastcall *v12)(LPVOID, _QWORD, GUID *, __int64 *); // rdi
  bool v13; // zf
  unsigned __int16 *v14; // rcx
  __int64 v15; // rcx
  _QWORD *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 Seed; // rax
  LPVOID v20; // rcx
  void *v21; // r9
  SID **v22; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  __int64 v24; // [rsp+38h] [rbp-50h] BYREF

  v7 = (CShellExecute *)this;
  v8 = 0;
  *a4 = 0LL;
  CanCastTo = -2147467263;
  if ( *(_OWORD *)guidService == *(_OWORD *)&SID_ShellExecute.Revision )
  {
    if ( this[13] || *((_DWORD *)this + 49) )
    {
LABEL_4:
      if ( *(_QWORD *)&guidService->Data1 != *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1
        || *(_QWORD *)guidService->Data4 != *(_QWORD *)GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data4 )
      {
        return IUnknown_QueryService(*((IUnknown **)v7 + 28), guidService, a3, a4);
      }
      return CanCastTo;
    }
    goto LABEL_83;
  }
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IWowExecuteCallback.Data1
    && *(_QWORD *)guidService->Data4 == *(_QWORD *)IID_IWowExecuteCallback.Data4 )
  {
    if ( !this[16] )
      goto LABEL_4;
    goto LABEL_83;
  }
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1
    && *(_QWORD *)guidService->Data4 == *(_QWORD *)IID_IShellBrowser.Data4
    || *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision
    && *(_QWORD *)guidService->Data4 == *(_QWORD *)SID_SInPlaceBrowser.SubAuthority )
  {
    if ( !this[17] )
      goto LABEL_4;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    CanCastTo = CoCreateInstance(&CLSID_ShellWindows, 0LL, 5u, &GUID_f7041e23_1a6c_41bb_89b2_b3425c51ccd5, &ppv);
    if ( CanCastTo >= 0 )
    {
      v24 = 0LL;
      v11 = ppv;
      v12 = *(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
      CanCastTo = v12(v11, *((_QWORD *)v7 + 17), &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v24);
      if ( CanCastTo >= 0 )
        CanCastTo = (*(__int64 (__fastcall **)(__int64, GUID *, const struct _GUID *, void **))(*(_QWORD *)v24 + 24LL))(
                      v24,
                      guidService,
                      a3,
                      a4);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
LABEL_84:
    if ( CanCastTo != -2147467263 )
      return CanCastTo;
    goto LABEL_4;
  }
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IDDEConnected.Data1
    && *(_QWORD *)guidService->Data4 == *(_QWORD *)IID_IDDEConnected.Data4 )
  {
    if ( ((_DWORD)this[23] & 0x100100) != 0 )
      goto LABEL_4;
    goto LABEL_83;
  }
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1
    && *(_QWORD *)guidService->Data4 == *(_QWORD *)GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data4
    || *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_ICreatingProcessError.Data1
    && *(_QWORD *)guidService->Data4 == *(_QWORD *)IID_ICreatingProcessError.Data4 )
  {
LABEL_83:
    CanCastTo = QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, a3, a4);
    goto LABEL_84;
  }
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IOpenWithTypeOverride.Data1
    && *(_QWORD *)guidService->Data4 == *(_QWORD *)IID_IOpenWithTypeOverride.Data4 )
  {
    if ( ((_DWORD)this[23] & 0x10003) != 1 )
      goto LABEL_4;
    v13 = (unsigned int)IsFileExt(this[14]) == 0;
LABEL_81:
    if ( v13 )
      goto LABEL_4;
    this = (const unsigned __int16 **)v7;
    goto LABEL_83;
  }
  if ( *(_QWORD *)&guidService->Data1 != *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1
    || *(_QWORD *)guidService->Data4 != *(_QWORD *)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4 )
  {
    if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_ShouldShowCreateProcessUIUnderShellExecute.Revision
      && *(_QWORD *)guidService->Data4 == *(_QWORD *)SID_ShouldShowCreateProcessUIUnderShellExecute.SubAuthority )
    {
      if ( ((_DWORD)this[23] & 0x400) != 0 )
        goto LABEL_4;
      goto LABEL_83;
    }
    if ( *(_QWORD *)&guidService->Data1 == 0x40AAF578E1380B20LL && *(_QWORD *)guidService->Data4 == 0x36081BD12BA27DBBLL )
    {
      if ( !this[33] )
        goto LABEL_4;
      goto LABEL_83;
    }
    v22 = &off_180631C28;
    while ( *(_QWORD *)&guidService->Data1 != *(_QWORD *)&(*v22)->Revision
         || *(_QWORD *)guidService->Data4 != *(_QWORD *)(*v22)->SubAuthority )
    {
      ++v8;
      v22 += 2;
      if ( v8 >= 3 )
        goto LABEL_4;
    }
    v13 = (*((_DWORD *)&unk_180631C20 + 4 * (int)v8) & *((_DWORD *)v7 + 46)) == 0;
    goto LABEL_81;
  }
  v14 = (unsigned __int16 *)this[29];
  if ( v14 )
  {
    if ( !a3->Data1
      && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      *a4 = v14;
      (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v14 + 8LL))(v14);
      CanCastTo = 0;
      goto LABEL_84;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::CanCastTo(
                  v14,
                  a3,
                  a4);
    if ( CanCastTo == -2147467262 )
    {
      v17 = v15 + 40;
      if ( *(_QWORD *)&a3->Data1 == __PAIR64__(
                                      *(unsigned int *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2,
                                      1834041537)
        && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
        && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
      {
        *v16 = v17;
        CanCastTo = 0;
LABEL_55:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
        goto LABEL_84;
      }
      v18 = v17 + 8;
      if ( a3->Data1 == 774015907
        && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data2
        && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4
        && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4[4] )
      {
        *v16 = v18;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v18 + 8), a3, a4);
        if ( CanCastTo == -2147467262 )
          CanCastTo = -2147467262;
      }
    }
    if ( CanCastTo < 0 )
      goto LABEL_84;
    goto LABEL_55;
  }
  result = IUnknown_QueryService(*((IUnknown **)v7 + 28), guidService, a3, a4);
  if ( result == -2147467263 )
  {
    Seed = TelemetryCorrelationVectorServiceProvider::MakeSeed((__int64)&ppv);
    Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::operator=((char *)v7 + 232, Seed);
    v20 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v20);
    }
    if ( *((_QWORD *)v7 + 29) )
    {
      *a4 = 0LL;
      if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a4 = v21;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 8LL))(v21);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::CanCastTo(
                      (__int64)v21,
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
    goto LABEL_84;
  }
  return result;
}
