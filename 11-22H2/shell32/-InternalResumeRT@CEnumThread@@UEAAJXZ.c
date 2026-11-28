/*
 * XREFs of ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x18057CCC0
 * Callers:
 *     ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z @ 0x180581A60 (-s_EnumThreadProc@CEnumThread@@CAKPEAX@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008E75C (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect_ea_18008E75C.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetFolderBindCtx@@YAJPEAUIUnknown@@_NPEAPEAUIBindCtx@@@Z @ 0x180135720 (-_GetFolderBindCtx@@YAJPEAUIUnknown@@_NPEAPEAUIBindCtx@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1DefView_Enumeration@FileExplorerTelemetry@@QEAA@XZ @ 0x18057A1C8 (--1DefView_Enumeration@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z @ 0x18057E26C (-SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z.c)
 *     ?StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QEAAXU_GUID@@@Z @ 0x18057E384 (-StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QEAAXU_GUID@@@Z.c)
 *     ?Stop@DefView_Enumeration@FileExplorerTelemetry@@QEAAXIJ@Z @ 0x18057E5C4 (-Stop@DefView_Enumeration@FileExplorerTelemetry@@QEAAXIJ@Z.c)
 *     ?_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z @ 0x18057F4AC (-_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z.c)
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x180580360 (-_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIView.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEnumThread::InternalResumeRT(CEnumThread *this)
{
  unsigned __int64 v2; // rsi
  unsigned int Data1; // edi
  __int64 v4; // r14
  __int64 Enumerator; // rsi
  struct _GUID v7; // [rsp+50h] [rbp-B0h] BYREF
  struct IEnumIDList *v8; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v9; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v10[40]; // [rsp+80h] [rbp-80h] BYREF

  v2 = (unsigned __int64)this + 80;
  Data1 = 0;
  if ( (int)_GetFolderBindCtx(
              (struct IUnknown *)this + 10,
              (*((_DWORD *)this + 30) & 0x20) != 0,
              (struct IBindCtx **)&v7) >= 0 )
  {
    v4 = *(_QWORD *)&v7.Data1;
    Enumerator = (unsigned int)_GetEnumerator(
                                 *((LPCITEMIDLIST *)this + 11),
                                 *((HWND *)this + 13),
                                 *((_DWORD *)this + 24),
                                 *(struct IBindCtx **)&v7.Data1,
                                 (IUnknown *)(v2 & -(__int64)(this != 0LL)),
                                 *((struct IViewStateInfo **)this + 20),
                                 *((struct IItemFilter **)this + 21),
                                 *((_DWORD *)this + 39),
                                 &v8,
                                 &v9);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 18) + 24LL))(*((_QWORD *)this + 18), Enumerator);
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v10,
      (__int64)"DefView_Enumeration");
    v10[0] = &FileExplorerTelemetry::DefView_Enumeration::`vftable';
    v7 = v9;
    FileExplorerTelemetry::DefView_Enumeration::StartActivity((FileExplorerTelemetry::DefView_Enumeration *)v10, &v7);
    v7.Data1 = 0;
    if ( !(_DWORD)Enumerator )
    {
      LODWORD(Enumerator) = CEnumThread::_EnumFolder(this, v8, &v7.Data1);
      ((void (__fastcall *)(struct IEnumIDList *))v8->lpVtbl->Release)(v8);
      Data1 = v7.Data1;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    FileExplorerTelemetry::DefView_Enumeration::Stop(
      (FileExplorerTelemetry::DefView_Enumeration *)v10,
      Data1,
      Enumerator);
    FileExplorerTelemetry::DefView_Enumeration::~DefView_Enumeration((FileExplorerTelemetry::DefView_Enumeration *)v10);
  }
  CEnumLock::SetState(*((_QWORD *)this + 17), 1LL);
  return 0LL;
}
