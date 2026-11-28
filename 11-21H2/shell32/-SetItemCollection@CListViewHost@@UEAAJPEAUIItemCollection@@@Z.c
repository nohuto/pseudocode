/*
 * XREFs of ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800B0DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x18005FC20 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x180061408 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18006227C (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x180062970 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180065700 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18007B870 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800B0CDC (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x1800B0D14 (-_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ.c)
 *     ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z @ 0x1800B1314 (-Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z.c)
 *     ??1InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1800B16F8 (--1InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1800B25CC (-StartActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800B38EC (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     WrapSinkAndAdviseCollection @ 0x1800B3C54 (WrapSinkAndAdviseCollection.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800B4060 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _lambda_a99f527cec5f87658158591651227373_::operator() @ 0x18011FF94 (_lambda_a99f527cec5f87658158591651227373_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18052711C (-_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180527268 (-_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::SetItemCollection(CListViewHost *this, IUnknown *a2)
{
  int v4; // edi
  char *v5; // rsi
  int v6; // eax
  int v7; // eax
  int v8; // edi
  CLegacyViewState *v9; // rcx
  struct CListViewHost *v10; // rdx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  struct DiagnosticsInfo *v15[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  const char *v17; // [rsp+38h] [rbp-C8h]
  const char *v18; // [rsp+40h] [rbp-C0h]
  __int16 v19; // [rsp+48h] [rbp-B8h]
  bool v20[16]; // [rsp+50h] [rbp-B0h] BYREF
  bool v21; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+64h] [rbp-9Ch] BYREF
  int v23[2]; // [rsp+68h] [rbp-98h] BYREF
  int v24; // [rsp+74h] [rbp-8Ch]
  _QWORD v25[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v4 = ((__int64 (__fastcall *)(IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v22);
  if ( v4 >= 0
    && (*((_DWORD *)this + 210) != v22 || !(unsigned int)SHIsSameObject(*((struct IUnknown **)this + 106), a2)) )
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
    *((_DWORD *)this + 210) = v22;
    v6 = CListViewHost::ReloadImageServices((CListViewHost *)((char *)this - 72));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x17EE,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v6);
    *(_DWORD *)(*((_QWORD *)this + 101) + 60LL) = 0;
    BatchPositionChangesHelper::BatchPositionChangesHelper(
      (BatchPositionChangesHelper *)v20,
      (struct IListViewHost *)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64)),
      1);
    if ( (*((_BYTE *)this + 944) & 0x20) != 0 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (__int64)v25,
        (__int64)"InitialIconPositioning");
      v25[0] = &DesktopIconLayoutTelemetry::InitialIconPositioning::`vftable';
      DesktopIconLayoutTelemetry::InitialIconPositioning::StartActivity((DesktopIconLayoutTelemetry::InitialIconPositioning *)v25);
      v21 = 0;
      v15[0] = (struct DiagnosticsInfo *)((char *)this - 72);
      v15[1] = (struct DiagnosticsInfo *)&v21;
      *(_QWORD *)v16 = retaddr;
      v17 = "shell\\shell32\\listviewhost.cpp";
      v18 = "SetCollection";
      v19 = 6144;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v23);
      v7 = lambda_a99f527cec5f87658158591651227373_::operator()(v15);
      v8 = v7;
      if ( v7 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v7,
          (int)v23,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (unsigned int)v16,
          v15[0]);
      if ( *(_QWORD *)v23 )
        *(_DWORD *)(*(_QWORD *)v23 + 16LL) = v24;
      if ( !v21 || v8 < 0 )
      {
        v9 = (CListViewHost *)((char *)this + 120);
        v10 = (CListViewHost *)((char *)this - 72);
        if ( *((_QWORD *)this + 16) )
          CLegacyViewState::_SyncOrder(v9, v10);
        else
          CLegacyViewState::_SyncPositions(v9, v10);
      }
      v11 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)this + 840);
      v4 = v11;
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1821,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v11);
      DesktopIconLayoutTelemetry::InitialIconPositioning::Stop(
        (DesktopIconLayoutTelemetry::InitialIconPositioning *)v25,
        v21);
      DesktopIconLayoutTelemetry::InitialIconPositioning::~InitialIconPositioning((DesktopIconLayoutTelemetry::InitialIconPositioning *)v25);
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
      *(_QWORD *)v23 = 0LL;
      v12 = *((_QWORD *)this + 108);
      if ( v12
        && (*(int (__fastcall **)(__int64, GUID *, int *))(*(_QWORD *)v12 + 112LL))(
             v12,
             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             v23) < 0 )
      {
        CListViewHost::OnImageListChanged((CListViewHost *)((char *)this + 56));
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v23);
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v20, v13);
  }
  return (unsigned int)v4;
}
