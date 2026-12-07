/*
 * XREFs of ?InternalResumeRT@CEnumThread@@UEAAJXZ
 * Callers:
 *     ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1DefView_Enumeration@FileExplorerTelemetry@@QEAA@XZ
 *     ?_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z
 *     ?_GetFolderBindCtx@@YAJPEAUIUnknown@@_NPEAPEAUIBindCtx@@@Z
 *     ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z
 *     ?StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QEAAXU_GUID@@@Z
 *     ?Stop@DefView_Enumeration@FileExplorerTelemetry@@QEAAXIJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  volatile signed __int32 *v10[40]; // [rsp+80h] [rbp-80h] BYREF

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
                                 *((unsigned int *)this + 24),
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
    v10[0] = (volatile signed __int32 *)&FileExplorerTelemetry::DefView_Enumeration::`vftable';
    v7 = v9;
    FileExplorerTelemetry::DefView_Enumeration::StartActivity((FileExplorerTelemetry::DefView_Enumeration *)v10, &v7);
    v7.Data1 = 0;
    if ( !(_DWORD)Enumerator )
    {
      LODWORD(Enumerator) = CEnumThread::_EnumFolder(this, (IUnknown *)v8, &v7.Data1);
      ((void (__fastcall *)(struct IEnumIDList *))v8->lpVtbl->Release)(v8);
      Data1 = v7.Data1;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    FileExplorerTelemetry::DefView_Enumeration::Stop(
      (FileExplorerTelemetry::DefView_Enumeration *)v10,
      Data1,
      Enumerator);
    FileExplorerTelemetry::DefView_Enumeration::~DefView_Enumeration(v10);
  }
  CEnumLock::SetState(*((_QWORD *)this + 17), 1);
  return 0LL;
}
