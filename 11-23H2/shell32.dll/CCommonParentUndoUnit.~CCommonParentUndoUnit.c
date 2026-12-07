/*
 * XREFs of ??1CCommonParentUndoUnit@@QEAA@XZ
 * Callers:
 *     ??1CUndoManager@@AEAA@XZ
 *     ?Release@CCommonParentUndoUnit@@UEAAKXZ
 *     _CUndoManager::CUndoManager_::_1_::dtor$0
 *     _CUndoManager::CUndoManager_::_1_::dtor$1
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_DestroyCallback
 */

void __fastcall CCommonParentUndoUnit::~CCommonParentUndoUnit(CCommonParentUndoUnit *this)
{
  OLECHAR *v2; // rcx
  __int64 v3; // rcx
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CCommonParentUndoUnit::`vftable'{for `IOleParentUndoUnit'};
  *((_QWORD *)this + 1) = &CCommonParentUndoUnit::`vftable'{for `IMarshal'};
  *((_QWORD *)this + 2) = &CCommonParentUndoUnit::`vftable'{for `IShellUndoUnit'};
  *((_QWORD *)this + 3) = &CCommonParentUndoUnit::`vftable'{for `IShellParentUndoUnit'};
  v2 = (OLECHAR *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    SysFreeString(v2);
  }
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = (struct _DPA *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    DPA_DestroyCallback(v4, DPA_ReleaseCB<IOleUndoUnit>, 0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
}
