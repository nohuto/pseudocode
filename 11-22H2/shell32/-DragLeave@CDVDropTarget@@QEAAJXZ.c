/*
 * XREFs of ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x1800E0CB8
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800B76BC (--1CDefView@@EEAA@XZ.c)
 *     ?DragLeave@CDefView@@UEAAJXZ @ 0x18036BCA0 (-DragLeave@CDefView@@UEAAJXZ.c)
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18036BFEC (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x1800DAC4C (-ReleaseDataObject@CDVDropTarget@@QEAAXXZ.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800E0D98 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800E1BBC (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FCDA8 (-Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180364834 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

__int64 __fastcall CDVDropTarget::DragLeave(CDVDropTarget *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  int v6; // r8d
  int v7; // r9d
  char *v8; // rbx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  CDVDropTarget::ReleaseCurrentDropTarget(this);
  v2 = *((_QWORD *)this + 64);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  if ( *(_QWORD *)this )
  {
    CDVDropTarget::ReleaseDataObject(this);
    v3 = *((_QWORD *)this + 93);
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 128LL))(v3, 0LL);
  }
  v4 = *((_QWORD *)this + 93);
  if ( v4 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 144LL))(v4, 0LL);
  v5 = FileExplorerLogging::Provider();
  v8 = (char *)this + 8;
  if ( *(_DWORD *)v5 > 5u )
  {
    v10 = *(_QWORD *)v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (_DWORD)v5,
      (unsigned int)&unk_1807568E9,
      v6,
      v7,
      (__int64)&v10);
  }
  SafeRelease<IItem>(v8);
  *((_DWORD *)v8 + 2) = -1;
  return 0LL;
}
