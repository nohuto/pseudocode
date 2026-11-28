/*
 * XREFs of ?Destroy@CServiceModule@@QEAAXXZ @ 0x180018EA0
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x18001CAC0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x18001D6C0 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x18001DBEC (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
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
      (**(void (__fastcall ***)(_QWORD, __int64))*v2)(*v2, 1LL);
    ++v2;
    --v3;
  }
  while ( v3 );
  *(_QWORD *)this = 0LL;
  if ( *((_QWORD *)this + 1) )
    CServiceModule::SetServiceStatusHelper(this, 1u);
  TraceLoggingUnregister_EtwEventUnregister(&dword_18003E180);
}
