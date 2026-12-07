/*
 * XREFs of ?SignalCompileCompletedEvent@CCompiledEffectTemplate@@AEAAXXZ
 * Callers:
 *     ??1CCompiledEffectTemplate@@MEAA@XZ
 *     ?OnCompilationCompleted@CCompiledEffectTemplate@@QEAAJXZ
 *     ?ProcessUpdate@CCompiledEffectTemplate@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPILEDEFFECTTEMPLATE@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CCompiledEffectTemplate::SignalCompileCompletedEvent(CCompiledEffectTemplate *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    SetEvent(v2);
    v3 = (void *)*((_QWORD *)this + 9);
    if ( v3 )
    {
      CloseHandle(v3);
      *((_QWORD *)this + 9) = 0LL;
    }
  }
}
