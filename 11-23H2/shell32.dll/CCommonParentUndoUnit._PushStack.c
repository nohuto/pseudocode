/*
 * XREFs of ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z
 * Callers:
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z
 *     ?UnmarshalInterface@CCommonParentUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_GetMemoryUsage@CCommonParentUndoUnit@@AEAAKPEAUIOleUndoUnit@@@Z
 *     ?_GetStackSize@CCommonParentUndoUnit@@AEAAHXZ
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_Create
 *     DPA_DeletePtr
 *     DPA_InsertPtr
 */

__int64 __fastcall CCommonParentUndoUnit::_PushStack(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2)
{
  struct _DPA *v2; // rax
  unsigned int v3; // esi
  CCommonParentUndoUnit *v6; // rcx
  int MemoryUsage; // eax
  unsigned int v8; // ecx
  CCommonParentUndoUnit *v9; // rcx
  struct IOleUndoUnit *v10; // rbx
  CCommonParentUndoUnit *v11; // rcx

  v2 = (struct _DPA *)*((_QWORD *)this + 7);
  v3 = 0;
  if ( (v2 || (v2 = DPA_Create(10), (*((_QWORD *)this + 7) = v2) != 0LL)) && DPA_InsertPtr(v2, 0x7FFFFFFF, a2) != -1 )
  {
    MemoryUsage = CCommonParentUndoUnit::_GetMemoryUsage(v6, a2);
    v8 = *((_DWORD *)this + 17);
    if ( MemoryUsage + v8 < v8 )
    {
      *((_DWORD *)this + 17) = -1;
    }
    else
    {
      *((_DWORD *)this + 17) = MemoryUsage + v8;
      while ( ((int)CCommonParentUndoUnit::_GetStackSize(this) > 32 || *((_DWORD *)this + 17) > 0x1312D00u)
           && (int)CCommonParentUndoUnit::_GetStackSize(v9) > 1 )
      {
        v10 = (struct IOleUndoUnit *)DPA_DeletePtr(*((HDPA *)this + 7), 0);
        *((_DWORD *)this + 17) -= CCommonParentUndoUnit::_GetMemoryUsage(v11, v10);
        ((void (__fastcall *)(struct IOleUndoUnit *))v10->lpVtbl->Release)(v10);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
