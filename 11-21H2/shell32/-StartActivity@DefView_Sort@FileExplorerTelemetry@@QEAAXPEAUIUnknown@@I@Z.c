/*
 * XREFs of ?StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z @ 0x1804E39A4
 * Callers:
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x1804E6988 (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18006A078 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A4250 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801161B4 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802464C0 (-zInternalStart@-$ActivityBase@VFileExplorerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x1804E1E08 (-GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z.c)
 */

void __fastcall FileExplorerTelemetry::DefView_Sort::StartActivity(
        FileExplorerTelemetry::DefView_Sort *this,
        struct IUnknown *a2,
        int a3)
{
  __int64 v5; // rcx
  _DWORD *v6; // rdi
  const GUID *v7; // rax
  __int64 v8; // r8
  int v9; // [rsp+30h] [rbp-49h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-45h] BYREF
  __int64 v11; // [rsp+38h] [rbp-41h] BYREF
  struct _GUID v12; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-29h] BYREF
  __int64 *v14; // [rsp+70h] [rbp-9h]
  int v15; // [rsp+78h] [rbp-1h]
  int v16; // [rsp+7Ch] [rbp+3h]
  DWORD *p_CurrentThreadId; // [rsp+80h] [rbp+7h]
  int v18; // [rsp+88h] [rbp+Fh]
  int v19; // [rsp+8Ch] [rbp+13h]
  struct _GUID *v20; // [rsp+90h] [rbp+17h]
  int v21; // [rsp+98h] [rbp+1Fh]
  int v22; // [rsp+9Ch] [rbp+23h]
  int *v23; // [rsp+A0h] [rbp+27h]
  int v24; // [rsp+A8h] [rbp+2Fh]
  int v25; // [rsp+ACh] [rbp+33h]

  GetItemNamespaceCLSIDFromFolder(a2, &v12);
  wil::ActivityBase<FileExplorerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v6 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                   v5,
                   _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
  if ( *v6 > 5u )
  {
    v9 = a3;
    v11 = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    v7 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    v8 = *((_QWORD *)this + 6);
    v25 = 0;
    v22 = 0;
    v19 = 0;
    v16 = 0;
    v23 = &v9;
    v20 = &v12;
    p_CurrentThreadId = &CurrentThreadId;
    v14 = &v11;
    v24 = 4;
    v18 = 4;
    v21 = 16;
    v15 = 8;
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)v6,
      (unsigned __int8 *)dword_18069C54E,
      (const GUID *)(v8 + 8),
      v7,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((FileExplorerTelemetry::DefView_Sort *)((char *)this + 8));
}
