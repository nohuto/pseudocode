/*
 * XREFs of ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800B4D60
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800053B0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180044658 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800A2A94 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800A2AF4 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A327C (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x1800A8510 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ??1InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1800B50A4 (--1InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     WrapSinkAndAdviseCollection @ 0x1800B50D0 (WrapSinkAndAdviseCollection.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800B5238 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800B54E0 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800B584C (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x1800B5A7C (-_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x1800B5AFC (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?StartActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1800B6958 (-StartActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z @ 0x1800B6A00 (-Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _lambda_06dfa528a37539088417d4e81b250642_::operator() @ 0x18012A420 (_lambda_06dfa528a37539088417d4e81b250642_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180274FE0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1805C4660 (-_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1805C47AC (-_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::SetItemCollection(CListViewHost *this, IUnknown *a2)
{
  int v4; // edi
  char *v5; // rsi
  int v6; // eax
  bool v7; // dl
  int v8; // eax
  int v9; // edi
  CLegacyViewState *v10; // rcx
  struct CListViewHost *v11; // rdx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  struct DiagnosticsInfo *v16[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  const char *v18; // [rsp+38h] [rbp-C8h]
  const char *v19; // [rsp+40h] [rbp-C0h]
  __int16 v20; // [rsp+48h] [rbp-B8h]
  bool v21[16]; // [rsp+50h] [rbp-B0h] BYREF
  bool v22; // [rsp+60h] [rbp-A0h] BYREF
  int v23; // [rsp+64h] [rbp-9Ch] BYREF
  int v24[2]; // [rsp+68h] [rbp-98h] BYREF
  int v25; // [rsp+74h] [rbp-8Ch]
  _QWORD v26[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v4 = ((__int64 (__fastcall *)(IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v23);
  if ( v4 >= 0
    && (*((_DWORD *)this + 210) != v23 || !(unsigned int)SHIsSameObject(*((struct IUnknown **)this + 106), a2)) )
  {
    *((_DWORD *)this + 208) = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 103) + 128LL))(
      *((_QWORD *)this + 103),
      0LL,
      0LL);
    v5 = (char *)this - 72;
    CListViewHost::_ClearGroupsFromListView((CListViewHost *)((char *)this - 72));
    CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 72));
    CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    IUnknown_Set((IUnknown **)this + 106, a2);
    *((_DWORD *)this + 210) = v23;
    v6 = CListViewHost::ReloadImageServices((CListViewHost *)((char *)this - 72));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x19F4,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v6,
        (int)v16[0]);
    *(_DWORD *)(*((_QWORD *)this + 101) + 60LL) = 0;
    BatchPositionChangesHelper::BatchPositionChangesHelper(
      (BatchPositionChangesHelper *)v21,
      (struct IListViewHost *)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64)),
      1);
    if ( (*((_BYTE *)this + 944) & 0x20) != 0 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v26,
        (__int64)"InitialIconPositioning");
      v26[0] = &DesktopIconLayoutTelemetry::InitialIconPositioning::`vftable';
      DesktopIconLayoutTelemetry::InitialIconPositioning::StartActivity((DesktopIconLayoutTelemetry::InitialIconPositioning *)v26);
      v22 = 0;
      v16[0] = (struct DiagnosticsInfo *)((char *)this - 72);
      v16[1] = (struct DiagnosticsInfo *)&v22;
      *(_QWORD *)v17 = retaddr;
      v18 = "shell\\shell32\\listviewhost.cpp";
      v19 = "SetCollection";
      v20 = 6662;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v24, v7);
      v8 = lambda_06dfa528a37539088417d4e81b250642_::operator()(v16);
      v9 = v8;
      if ( v8 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v8,
          (int)v24,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (unsigned int)v17,
          v16[0]);
      if ( *(_QWORD *)v24 )
        *(_DWORD *)(*(_QWORD *)v24 + 16LL) = v25;
      if ( !v22 || v9 < 0 )
      {
        v10 = (CListViewHost *)((char *)this + 120);
        v11 = (CListViewHost *)((char *)this - 72);
        if ( *((_QWORD *)this + 16) )
          CLegacyViewState::_SyncOrder(v10, v11);
        else
          CLegacyViewState::_SyncPositions(v10, v11);
      }
      v12 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)this + 840);
      v4 = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A27,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v12,
          (int)v16[0]);
      DesktopIconLayoutTelemetry::InitialIconPositioning::Stop(
        (DesktopIconLayoutTelemetry::InitialIconPositioning *)v26,
        v22);
      DesktopIconLayoutTelemetry::InitialIconPositioning::~InitialIconPositioning((DesktopIconLayoutTelemetry::InitialIconPositioning *)v26);
      if ( v4 < 0 )
        goto LABEL_25;
    }
    v4 = WrapSinkAndAdviseCollection(
           a2,
           ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64),
           *((_QWORD *)this + 97),
           (char *)this + 856);
    if ( v4 < 0 || (v4 = CListViewHost::_PrimeCollection((CListViewHost *)((char *)this - 72)), v4 < 0) )
    {
LABEL_25:
      CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    }
    else
    {
      *(_QWORD *)v24 = 0LL;
      v13 = *((_QWORD *)this + 108);
      if ( v13
        && (*(int (__fastcall **)(__int64, GUID *, int *))(*(_QWORD *)v13 + 112LL))(
             v13,
             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             v24) < 0 )
      {
        CListViewHost::OnImageListChanged((CListViewHost *)((char *)this + 56));
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v24);
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v21, v14);
  }
  return (unsigned int)v4;
}
