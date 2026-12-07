/*
 * XREFs of ?FindUnit@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 */

__int64 __fastcall CCommonParentUndoUnit::FindUnit(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2)
{
  unsigned int v4; // edi
  int i; // ebx
  struct _DPA *v6; // rcx
  int v7; // eax
  struct IOleUndoUnit *Ptr; // rax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v4 = 1;
  for ( i = 0; ; ++i )
  {
    v6 = (struct _DPA *)*((_QWORD *)this + 7);
    if ( v6 )
    {
      v7 = *(_DWORD *)v6;
    }
    else
    {
      v7 = 0;
      v6 = 0LL;
    }
    if ( i >= v7 )
    {
      break;
    }
    Ptr = (struct IOleUndoUnit *)DPA_GetPtr(v6, i);
    if ( a2 == Ptr )
    {
      return 0;
    }
    v10 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IOleUndoUnit *, GUID *, __int64 *))Ptr->lpVtbl->QueryInterface)(
           Ptr,
           &GUID_a1faf330_ef97_11ce_9bc9_00aa00608e01,
           &v10) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct IOleUndoUnit *))(*(_QWORD *)v10 + 80LL))(v10, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return v4;
}
