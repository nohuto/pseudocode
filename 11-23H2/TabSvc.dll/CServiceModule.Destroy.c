/*
 * XREFs of ?Destroy@CServiceModule@@QEAAXXZ
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z
 * Callees:
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z
 *     _guard_xfg_dispatch_icall_nop
 *     TraceLoggingUnregister_EtwEventUnregister
 */

void __fastcall CServiceModule::Destroy(CServiceModule *this)
{
  _QWORD *v2; // rdi
  __int64 v3; // rsi

  v2 = (_QWORD *)((char *)this + 560);
  v3 = 6LL;
  do
  {
    if ( *v2 )
    {
      (**(void (__fastcall ***)(_QWORD, __int64))*v2)(*v2, 1LL);
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  *(_QWORD *)this = 0LL;
  if ( *((_QWORD *)this + 1) )
  {
    CServiceModule::SetServiceStatusHelper(this, 1);
  }
  TraceLoggingUnregister_EtwEventUnregister((__int64)&dword_18003E180);
}
