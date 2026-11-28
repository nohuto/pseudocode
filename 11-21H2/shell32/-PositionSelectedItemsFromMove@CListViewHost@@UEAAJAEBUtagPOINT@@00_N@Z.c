/*
 * XREFs of ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1804AD1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18006227C (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x180062970 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180065700 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E5910 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800E6CBC (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _lambda_ec60a03d834c8ed5506c28691464a66a_::operator() @ 0x180120360 (_lambda_ec60a03d834c8ed5506c28691464a66a_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1804A9F4C (--1DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1804AE23C (-StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x180604614 (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::PositionSelectedItemsFromMove(
        signed __int64 this,
        const struct tagPOINT *a2,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4)
{
  int Items; // eax
  int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  unsigned __int64 v12; // r9
  int v13; // edx
  __int64 v14; // rdx
  int v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+3Ch] [rbp-C4h]
  unsigned int v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  const char *v19; // [rsp+48h] [rbp-B8h]
  const char *v20; // [rsp+50h] [rbp-B0h]
  __int16 v21; // [rsp+58h] [rbp-A8h]
  _QWORD v22[7]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v23[16]; // [rsp+98h] [rbp-68h] BYREF
  int v24; // [rsp+A8h] [rbp-58h] BYREF
  struct DiagnosticsInfo v25; // [rsp+B0h] [rbp-50h] BYREF
  volatile signed __int32 *v26[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v26,
    (__int64)"DesktopIconMoves");
  v26[0] = (volatile signed __int32 *)&DesktopIconLayoutTelemetry::DesktopIconMoves::`vftable';
  DesktopIconLayoutTelemetry::DesktopIconMoves::StartActivity((DesktopIconLayoutTelemetry::DesktopIconMoves *)v26);
  BatchPositionChangesHelper::BatchPositionChangesHelper(
    (BatchPositionChangesHelper *)v23,
    (struct IListViewHost *)(this & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 136) >> 64)),
    1);
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v25);
  Items = CListViewHost::GetItems(this - 64, 1, 0, (__int64)&GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v25);
  v9 = Items;
  if ( Items < 0 )
  {
    v10 = 756LL;
LABEL_13:
    v12 = (unsigned int)Items;
    goto LABEL_14;
  }
  v24 = 0;
  Items = (*(__int64 (__fastcall **)(struct DiagnosticsInfo, int *))(**(_QWORD **)&v25 + 24LL))(v25, &v24);
  v9 = Items;
  if ( Items < 0 )
  {
    v10 = 758LL;
    goto LABEL_13;
  }
  v22[0] = this - 136;
  v22[1] = a4;
  v22[2] = a3;
  v22[3] = &v25;
  v22[4] = &v24;
  v22[5] = a2;
  v22[6] = v26;
  *(_QWORD *)v18 = retaddr;
  v19 = "shell\\shell32\\listviewhost.cpp";
  v20 = "PositionSelectedItems DPIAware";
  v21 = 760;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v16);
  v11 = lambda_ec60a03d834c8ed5506c28691464a66a_::operator()((__int64)v22);
  v9 = v11;
  if ( v11 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v11,
      (__int64)v16,
      (struct wil::ThreadErrorContext *)0x7E506B,
      (__int64)v18);
  if ( *(_QWORD *)v16 )
    *(_DWORD *)(*(_QWORD *)v16 + 16LL) = v17;
  if ( v9 >= 0 )
  {
    Items = IconLayoutEngine::LogGridWorkspaces(
              (IconLayoutEngine *)(this + 80),
              (struct DesktopIconLayoutTelemetry::DesktopIconMoves *)v26);
    v9 = Items;
    if ( Items >= 0 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v26,
        v13);
      v9 = 0;
      goto LABEL_16;
    }
    v10 = 849LL;
    goto LABEL_13;
  }
  v12 = (unsigned int)v9;
  v10 = 846LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v10, (int)"shell\\shell32\\listviewhost.cpp", (const char *)v12);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v25);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v23, v14);
  DesktopIconLayoutTelemetry::DesktopIconMoves::~DesktopIconMoves(v26);
  return (unsigned int)v9;
}
