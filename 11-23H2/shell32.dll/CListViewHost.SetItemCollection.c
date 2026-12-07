/*
 * XREFs of ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1BatchPositionChangesHelper@@QEAA@XZ
 *     ??1InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ
 *     ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_06dfa528a37539088417d4e81b250642_::operator()
 *     WrapSinkAndAdviseCollection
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
  struct IViewSettings **v10; // rdx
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
  volatile signed __int32 *v25[40]; // [rsp+80h] [rbp-80h] BYREF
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
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6644LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v6);
    }
    *(_DWORD *)(*((_QWORD *)this + 101) + 60LL) = 0;
    BatchPositionChangesHelper::BatchPositionChangesHelper(
      (BatchPositionChangesHelper *)v20,
      (struct IListViewHost *)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64)),
      1);
    if ( (*((_BYTE *)this + 944) & 0x20) != 0 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v25,
        (__int64)"InitialIconPositioning");
      v25[0] = (volatile signed __int32 *)&DesktopIconLayoutTelemetry::InitialIconPositioning::`vftable';
      DesktopIconLayoutTelemetry::InitialIconPositioning::StartActivity((DesktopIconLayoutTelemetry::InitialIconPositioning *)v25);
      v21 = 0;
      v15[0] = (struct DiagnosticsInfo *)((char *)this - 72);
      v15[1] = (struct DiagnosticsInfo *)&v21;
      *(_QWORD *)v16 = retaddr;
      v17 = "shell\\shell32\\listviewhost.cpp";
      v18 = "SetCollection";
      v19 = 6662;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v23);
      v7 = lambda_06dfa528a37539088417d4e81b250642_::operator()(v15);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v7,
          (__int64)v23,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (__int64)v16);
      }
      if ( *(_QWORD *)v23 )
      {
        *(_DWORD *)(*(_QWORD *)v23 + 16LL) = v24;
      }
      if ( !v21 || v8 < 0 )
      {
        v9 = (CListViewHost *)((char *)this + 120);
        v10 = (struct IViewSettings **)((char *)this - 72);
        if ( *((_QWORD *)this + 16) )
        {
          CLegacyViewState::_SyncOrder(v9, v10);
        }
        else
        {
          CLegacyViewState::_SyncPositions((HDPA *)v9, (struct CListViewHost *)v10);
        }
      }
      v11 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)this + 840);
      v4 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          6695LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v11);
      }
      DesktopIconLayoutTelemetry::InitialIconPositioning::Stop(
        (DesktopIconLayoutTelemetry::InitialIconPositioning *)v25,
        v21);
      DesktopIconLayoutTelemetry::InitialIconPositioning::~InitialIconPositioning(v25);
      if ( v4 < 0 )
      {
        goto LABEL_25;
      }
    }
    v4 = WrapSinkAndAdviseCollection(
           (__int64)a2,
           (struct ICollectionEventSink *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64)),
           *((HWND *)this + 97),
           (_DWORD *)this + 214);
    if ( v4 < 0 || (v4 = CListViewHost::_PrimeCollection((struct IItemCollection **)this - 9), v4 < 0) )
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
