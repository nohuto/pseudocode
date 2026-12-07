/*
 * XREFs of ?LoadRegistrySettings@DispBrokerClient@DispBroker@@QEAAXXZ
 * Callers:
 *     ?DispBrokerUpdateKernelDisplayPolicies@@YAXXZ
 *     Win32UserInitialize
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall DispBroker::DispBrokerClient::LoadRegistrySettings(DispBroker::DispBrokerClient *this)
{
  int v1; // ebx

  v1 = 0;
  if ( qword_1C028E018 && (int)qword_1C028E018() >= 0 && qword_1C028E020 )
  {
    v1 = qword_1C028E020();
  }
  *(_DWORD *)this = v1;
}
