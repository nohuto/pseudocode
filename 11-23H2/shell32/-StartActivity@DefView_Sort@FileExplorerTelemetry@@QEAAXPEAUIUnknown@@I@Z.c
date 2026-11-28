/*
 * XREFs of ?StartActivity@DefView_Sort@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@I@Z @ 0x18057DB68
 * Callers:
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x180580D58 (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007BA30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800B3498 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FD42C (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180110674 (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x18036D7DC (-GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z.c)
 */

void __fastcall FileExplorerTelemetry::DefView_Sort::StartActivity(
        FileExplorerTelemetry::DefView_Sort *this,
        struct IUnknown *a2,
        int a3)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  RTL_SRWLOCK *v7; // rcx
  _DWORD *v8; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v10; // rax
  __int64 v11; // r8
  int v12; // [rsp+30h] [rbp-59h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-51h] BYREF
  __int64 v14; // [rsp+40h] [rbp-49h] BYREF
  struct _GUID v15; // [rsp+48h] [rbp-41h] BYREF
  _BYTE v16[32]; // [rsp+60h] [rbp-29h] BYREF
  __int64 *v17; // [rsp+80h] [rbp-9h]
  int v18; // [rsp+88h] [rbp-1h]
  int v19; // [rsp+8Ch] [rbp+3h]
  PSRWLOCK *p_SRWLock; // [rsp+90h] [rbp+7h]
  int v21; // [rsp+98h] [rbp+Fh]
  int v22; // [rsp+9Ch] [rbp+13h]
  struct _GUID *v23; // [rsp+A0h] [rbp+17h]
  int v24; // [rsp+A8h] [rbp+1Fh]
  int v25; // [rsp+ACh] [rbp+23h]
  int *v26; // [rsp+B0h] [rbp+27h]
  int v27; // [rsp+B8h] [rbp+2Fh]
  int v28; // [rsp+BCh] [rbp+33h]

  GetItemNamespaceCLSIDFromFolder(a2, &v15);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v5 = *((_QWORD *)this + 6);
  if ( *(_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                    v6,
                    _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1] <= 5u )
    *(_OWORD *)(v5 + 8) = 0LL;
  else
    EtwEventActivityIdControl(3u, (LPGUID)(v5 + 8));
  v7 = SRWLock;
  *(_DWORD *)v5 = 1;
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  v8 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                   (__int64)v7,
                   _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
  if ( *v8 > 5u )
  {
    v12 = a3;
    CurrentThreadId = GetCurrentThreadId();
    v14 = 0x1000000LL;
    LODWORD(SRWLock) = CurrentThreadId;
    v10 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    v11 = *((_QWORD *)this + 6);
    v28 = 0;
    v25 = 0;
    v22 = 0;
    v19 = 0;
    v26 = &v12;
    v23 = &v15;
    p_SRWLock = &SRWLock;
    v17 = &v14;
    v27 = 4;
    v21 = 4;
    v24 = 16;
    v18 = 8;
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)v8,
      (unsigned __int8 *)dword_18075D13A,
      (const GUID *)(v11 + 8),
      v10,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((FileExplorerTelemetry::DefView_Sort *)((char *)this + 8));
}
