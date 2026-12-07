/*
 * XREFs of ??1CTempW32ThreadNonPaged@@QEAA@XZ
 * Callers:
 *     ?DxgkProcessNotify@@YAXPEAU_EPROCESS@@PEAXPEAU_PS_CREATE_NOTIFY_INFO@@@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged(CTempW32ThreadNonPaged *this)
{
  struct DXGGLOBAL *Global; // rax

  if ( *((_BYTE *)this + 200) )
  {
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)this);
  }
  else if ( *(_QWORD *)this )
  {
    Global = DXGGLOBAL::GetGlobal();
    (*(void (__fastcall **)(_QWORD))(*((_QWORD *)Global + 38069) + 16LL))(*(_QWORD *)this);
  }
}
