/*
 * XREFs of AtlThunk_FreeData @ 0x18065A158
 * Callers:
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x1805EC1F8 (--1CShellFolderViewOC@@IEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t__)_ @ 0x180659C9C (GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t__)_.c)
 */

void __stdcall AtlThunk_FreeData(AtlThunkData_t *Thunk)
{
  _SLIST_ENTRY *v1; // rdx
  void (__fastcall *ProcAddressAll_void____cdecl___AtlThunkData_t)(_QWORD); // rax
  HANDLE ProcessHeap; // rax

  if ( Thunk )
  {
    v1 = (_SLIST_ENTRY *)*((_QWORD *)Thunk + 1);
    if ( v1 )
    {
      if ( *(_DWORD *)Thunk )
      {
        InterlockedPushEntrySList(__AtlThunkPool, v1);
      }
      else
      {
        ProcAddressAll_void____cdecl___AtlThunkData_t = (void (__fastcall *)(_QWORD))GetProcAddressAll_void____cdecl___AtlThunkData_t____();
        if ( ProcAddressAll_void____cdecl___AtlThunkData_t )
          ProcAddressAll_void____cdecl___AtlThunkData_t(*((_QWORD *)Thunk + 1));
      }
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, Thunk);
  }
}
