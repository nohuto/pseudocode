/*
 * XREFs of ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1?$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1BatchPositionChangesHelper@@QEAA@XZ
 *     ??1DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAA@XZ
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_b54d890229303f020ea9fd3874d7dd12_::operator()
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
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdx
  int v15; // eax
  int v16; // edx
  int v18[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h]
  unsigned int v20[2]; // [rsp+48h] [rbp-C0h] BYREF
  const char *v21; // [rsp+50h] [rbp-B8h]
  const char *v22; // [rsp+58h] [rbp-B0h]
  __int64 v23; // [rsp+60h] [rbp-A8h]
  _QWORD v24[7]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v25[16]; // [rsp+A0h] [rbp-68h] BYREF
  struct DiagnosticsInfo v26; // [rsp+B0h] [rbp-58h] BYREF
  _DWORD v27[4]; // [rsp+B8h] [rbp-50h] BYREF
  volatile signed __int32 *v28[40]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v28,
    (__int64)"DesktopIconMoves");
  v28[0] = (volatile signed __int32 *)&DesktopIconLayoutTelemetry::DesktopIconMoves::`vftable';
  DesktopIconLayoutTelemetry::DesktopIconMoves::StartActivity((DesktopIconLayoutTelemetry::DesktopIconMoves *)v28);
  BatchPositionChangesHelper::BatchPositionChangesHelper(
    (BatchPositionChangesHelper *)v25,
    (struct IListViewHost *)(this & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 136) >> 64)),
    1);
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v26);
  Items = CListViewHost::GetItems(this - 64, 1, 0, (__int64)&GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v26);
  v9 = Items;
  if ( Items < 0 )
  {
    v10 = 776LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Items);
LABEL_16:
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v26);
    goto LABEL_17;
  }
  v27[0] = 0;
  Items = (*(__int64 (__fastcall **)(struct DiagnosticsInfo, _DWORD *))(**(_QWORD **)&v26 + 24LL))(v26, v27);
  v9 = Items;
  if ( Items < 0 )
  {
    v10 = 778LL;
    goto LABEL_5;
  }
  v24[0] = this - 136;
  v24[1] = a4;
  v24[2] = a3;
  v24[3] = &v26;
  v24[4] = v27;
  v24[5] = a2;
  v24[6] = v28;
  *(_QWORD *)v20 = retaddr;
  v21 = "shell\\shell32\\listviewhost.cpp";
  v22 = "PositionSelectedItems DPIAware";
  LOWORD(v23) = 780;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v18);
  v11 = lambda_b54d890229303f020ea9fd3874d7dd12_::operator()((__int64)v24);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v11,
      (__int64)v18,
      (struct wil::ThreadErrorContext *)0x7E506B,
      (__int64)v20);
  }
  if ( *(_QWORD *)v18 )
  {
    *(_DWORD *)(*(_QWORD *)v18 + 16LL) = HIDWORD(v19);
  }
  if ( v9 >= 0 )
  {
    v15 = IconLayoutEngine::LogGridWorkspaces(
            (IconLayoutEngine *)(this + 80),
            (struct DesktopIconLayoutTelemetry::DesktopIconMoves *)v28);
    v9 = v15;
    if ( v15 >= 0 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v28,
        v16);
      v9 = 0;
      goto LABEL_16;
    }
    v12 = (unsigned int)v15;
    v13 = 866LL;
  }
  else
  {
    v12 = (unsigned int)v9;
    v13 = 863LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v13, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v12);
  Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>((__int64 *)&v26);
LABEL_17:
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v25, v14);
  DesktopIconLayoutTelemetry::DesktopIconMoves::~DesktopIconMoves(v28);
  return (unsigned int)v9;
}
