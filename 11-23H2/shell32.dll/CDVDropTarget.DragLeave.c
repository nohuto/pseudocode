/*
 * XREFs of ?DragLeave@CDVDropTarget@@QEAAJXZ
 * Callers:
 *     ??1CDefView@@EEAA@XZ
 *     ?DragLeave@CDefView@@UEAAJXZ
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDVDropTarget::DragLeave(CDVDropTarget *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 *v8; // rbx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  CDVDropTarget::ReleaseCurrentDropTarget(this);
  v2 = *((_QWORD *)this + 64);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  }
  if ( *(_QWORD *)this )
  {
    CDVDropTarget::ReleaseDataObject(this);
    v3 = *((_QWORD *)this + 93);
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 128LL))(v3, 0LL);
    }
  }
  v4 = *((_QWORD *)this + 93);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 144LL))(v4, 0LL);
  }
  v5 = FileExplorerLogging::Provider(v4);
  v8 = (__int64 *)((char *)this + 8);
  if ( *(_DWORD *)v5 > 5u )
  {
    v10 = *v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)v5,
      byte_180756EB1,
      v6,
      v7,
      (__int64)&v10);
  }
  SafeRelease<IItem>(v8);
  *((_DWORD *)v8 + 2) = -1;
  return 0LL;
}
