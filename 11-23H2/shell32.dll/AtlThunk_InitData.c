/*
 * XREFs of AtlThunk_InitData
 * Callers:
 *     ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@PEBGKKIGPEAX@Z
 *     ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?Init@_stdcallthunk@ATL@@QEAAH_KPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t___void___unsigned___int64)_
 */

void __stdcall AtlThunk_InitData(AtlThunkData_t *Thunk, void *Proc, size_t FirstParameter)
{
  char *v5; // rcx
  void (__fastcall *ProcAddressAll_void____cdecl___AtlThunkData_t___void___unsigned___int64)(_QWORD, void *, size_t); // rax

  if ( Thunk )
  {
    v5 = (char *)*((_QWORD *)Thunk + 1);
    if ( v5 )
    {
      if ( *(_DWORD *)Thunk )
      {
        ATL::_stdcallthunk::Init(v5, (__int64)Proc, (void *)FirstParameter);
      }
      else
      {
        ProcAddressAll_void____cdecl___AtlThunkData_t___void___unsigned___int64 = (void (__fastcall *)(_QWORD, void *, size_t))GetProcAddressAll_void____cdecl___AtlThunkData_t___void___unsigned___int64__();
        if ( ProcAddressAll_void____cdecl___AtlThunkData_t___void___unsigned___int64 )
        {
          ProcAddressAll_void____cdecl___AtlThunkData_t___void___unsigned___int64(
            *((_QWORD *)Thunk + 1),
            Proc,
            FirstParameter);
        }
      }
    }
  }
}
