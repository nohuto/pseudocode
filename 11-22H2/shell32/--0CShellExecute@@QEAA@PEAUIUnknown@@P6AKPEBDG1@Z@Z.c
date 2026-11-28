/*
 * XREFs of ??0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z @ 0x180081814
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800815EC (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     WOWShellExecute @ 0x180277A80 (WOWShellExecute.c)
 * Callees:
 *     ??0ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ @ 0x1800FD4AC (--0ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

CShellExecute *__fastcall CShellExecute::CShellExecute(
        CShellExecute *this,
        struct IUnknown *a2,
        unsigned int (*a3)(const char *, unsigned __int16, const char *))
{
  CShellExecute *result; // rax

  *((_DWORD *)this + 16) = 1;
  *((_QWORD *)this + 9) = 0LL;
  *(_QWORD *)this = &CShellExecute::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 1) = &CShellExecute::`vftable'{for `IDDEConnected'};
  *((_QWORD *)this + 2) = &CShellExecute::`vftable'{for `ICreatedProcess'};
  *((_QWORD *)this + 3) = &CShellExecute::`vftable'{for `ICreatingProcess'};
  *((_QWORD *)this + 4) = &CShellExecute::`vftable'{for `ICreatingProcessError'};
  *((_QWORD *)this + 5) = &CShellExecute::`vftable'{for `IOpenWithTypeOverride'};
  *((_QWORD *)this + 6) = &CShellExecute::`vftable'{for `IWowExecuteCallback'};
  *((_QWORD *)this + 7) = &CShellExecute::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = a3;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 40) = 0;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_DWORD *)this + 50) = 0;
  *((_WORD *)this + 102) = 0;
  *((_BYTE *)this + 206) = 0;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  *((_QWORD *)this + 28) = 0LL;
  ShellExecuteProvider::ShellExecuteNormal::ShellExecuteNormal((CShellExecute *)((char *)this + 232));
  *((_QWORD *)this + 69) = 0LL;
  result = this;
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 71) = 0LL;
  return result;
}
