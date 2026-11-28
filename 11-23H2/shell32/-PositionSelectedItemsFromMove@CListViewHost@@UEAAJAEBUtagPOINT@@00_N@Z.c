/*
 * XREFs of ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x180561AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800053B0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800A2A94 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800A2AF4 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A327C (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800B7410 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DBEF0 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _lambda_b54d890229303f020ea9fd3874d7dd12_::operator() @ 0x18012AD7C (_lambda_b54d890229303f020ea9fd3874d7dd12_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x1802465D0 (--1-$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180274FE0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18055ECAC (--1DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x180562BC4 (-StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1806B6E4C (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::PositionSelectedItemsFromMove(
        signed __int64 this,
        const struct tagPOINT *a2,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4)
{
  int Items; // eax
  int v9; // edi
  __int64 v10; // rdx
  bool v11; // dl
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rdx
  int v16; // eax
  DWORD v17; // edx
  int v19[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C8h]
  unsigned int v21[2]; // [rsp+48h] [rbp-C0h] BYREF
  const char *v22; // [rsp+50h] [rbp-B8h]
  const char *v23; // [rsp+58h] [rbp-B0h]
  __int64 v24; // [rsp+60h] [rbp-A8h]
  _QWORD v25[7]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v26[16]; // [rsp+A0h] [rbp-68h] BYREF
  struct DiagnosticsInfo v27; // [rsp+B0h] [rbp-58h] BYREF
  _DWORD v28[4]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v29[40]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v29,
    (__int64)"DesktopIconMoves");
  v29[0] = &DesktopIconLayoutTelemetry::DesktopIconMoves::`vftable';
  DesktopIconLayoutTelemetry::DesktopIconMoves::StartActivity((DesktopIconLayoutTelemetry::DesktopIconMoves *)v29);
  BatchPositionChangesHelper::BatchPositionChangesHelper(
    (BatchPositionChangesHelper *)v26,
    (struct IListViewHost *)(this & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 136) >> 64)),
    1);
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v27);
  Items = CListViewHost::GetItems(this - 64, 1LL, 0LL, (__int64)&GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v27);
  v9 = Items;
  if ( Items < 0 )
  {
    v10 = 776LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Items);
LABEL_16:
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v27);
    goto LABEL_17;
  }
  v28[0] = 0;
  Items = (*(__int64 (__fastcall **)(struct DiagnosticsInfo, _DWORD *))(**(_QWORD **)&v27 + 24LL))(v27, v28);
  v9 = Items;
  if ( Items < 0 )
  {
    v10 = 778LL;
    goto LABEL_5;
  }
  v25[0] = this - 136;
  v25[1] = a4;
  v25[2] = a3;
  v25[3] = &v27;
  v25[4] = v28;
  v25[5] = a2;
  v25[6] = v29;
  *(_QWORD *)v21 = retaddr;
  v22 = "shell\\shell32\\listviewhost.cpp";
  v23 = "PositionSelectedItems DPIAware";
  LOWORD(v24) = 780;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v19, v11);
  v12 = lambda_b54d890229303f020ea9fd3874d7dd12_::operator()((__int64)v25);
  v9 = v12;
  if ( v12 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v12,
      (__int64)v19,
      (struct wil::ThreadErrorContext *)0x7E506B,
      (__int64)v21);
  if ( *(_QWORD *)v19 )
    *(_DWORD *)(*(_QWORD *)v19 + 16LL) = HIDWORD(v20);
  if ( v9 >= 0 )
  {
    v16 = IconLayoutEngine::LogGridWorkspaces(
            (IconLayoutEngine *)(this + 80),
            (struct DesktopIconLayoutTelemetry::DesktopIconMoves *)v29);
    v9 = v16;
    if ( v16 >= 0 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v29,
        v17);
      v9 = 0;
      goto LABEL_16;
    }
    v13 = (unsigned int)v16;
    v14 = 866LL;
  }
  else
  {
    v13 = (unsigned int)v9;
    v14 = 863LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v14, (int)"shell\\shell32\\listviewhost.cpp", (const char *)v13);
  Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>((__int64 *)&v27);
LABEL_17:
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v26, v15);
  DesktopIconLayoutTelemetry::DesktopIconMoves::~DesktopIconMoves((DesktopIconLayoutTelemetry::DesktopIconMoves *)v29);
  return (unsigned int)v9;
}
