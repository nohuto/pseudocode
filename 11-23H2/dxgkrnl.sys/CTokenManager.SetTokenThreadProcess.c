/*
 * XREFs of ?SetTokenThreadProcess@CTokenManager@@IEAAXXZ
 * Callers:
 *     ?ProcessTokens@CTokenManager@@IEAAJPEAX0PEAUCSM_TOKEN_ADAPTER_INFO@@I@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall CTokenManager::SetTokenThreadProcess(CTokenManager *this, __int64 a2)
{
  __int64 CurrentProcess; // rdi
  struct DXGGLOBAL *Global; // rax

  CurrentProcess = PsGetCurrentProcess(this, a2);
  if ( !*((_QWORD *)this + 3) )
  {
    (*(void (__fastcall **)(CTokenManager *))(*(_QWORD *)this + 96LL))(this);
    Global = DXGGLOBAL::GetGlobal();
    (*(void (**)(void))(*((_QWORD *)Global + 38069) + 416LL))();
    *((_QWORD *)this + 3) = CurrentProcess;
  }
}
