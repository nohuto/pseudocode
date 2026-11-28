/*
 * XREFs of ??0CUICommand@@IEAA@PEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@@Z @ 0x1802EAB3C
 * Callers:
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x1801A649C (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
CUICommand *__fastcall CUICommand::CUICommand(
        CUICommand *this,
        struct IUnknown *a2,
        const struct tagWVTASKITEM *a3,
        struct IEnumUICommand *a4)
{
  *((_QWORD *)this + 1) = &CUIElement::`vftable'{for `IUIElement'};
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 3) = a3;
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CUICommand::`vftable'{for `CWVTASKITEM'};
  *((_QWORD *)this + 1) = &CUICommand::`vftable'{for `IUIElement'};
  *((_QWORD *)this + 4) = &CUICommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 6) = &CUICommand::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 7) = &CUICommand::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 9) = a4;
  if ( a4 )
  {
    (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)a4 + 8LL))(a4);
    *((_DWORD *)this + 20) |= 1u;
  }
  *((_QWORD *)this + 8) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  return this;
}
