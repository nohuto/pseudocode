/*
 * XREFs of ??1?$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001C794
 * Callers:
 *     ??1CServiceModule@@UEAA@XZ @ 0x18001CC38 (--1CServiceModule@@UEAA@XZ.c)
 *     ?_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ @ 0x18002AC64 (-_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ.c)
 *     ?_TryLoadBacklightServer@CServiceModule@@IEAAJXZ @ 0x18002B48C (-_TryLoadBacklightServer@CServiceModule@@IEAAJXZ.c)
 *     ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z @ 0x18002EE40 (-s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z.c)
 *     _wil::GetActivationFactory_Windows::Internal::Devices::Lights::BacklightServer::IBacklightServerHostStatics__::_1_::dtor$0 @ 0x180037B26 (_wil--GetActivationFactory_Windows--Internal--Devices--Lights--BacklightServer--IBacklightServer.c)
 *     _CServiceModule::CServiceModule_::_1_::dtor$3 @ 0x180037BF3 (_CServiceModule--CServiceModule_--_1_--dtor$3.c)
 *     _CServiceModule::CServiceModule_::_1_::dtor$7 @ 0x180037C57 (_CServiceModule--CServiceModule_--_1_--dtor$7.c)
 *     _CServiceModule::_ShutdownCoreMessagingThread_::_1_::dtor$0 @ 0x1800381CE (_CServiceModule--_ShutdownCoreMessagingThread_--_1_--dtor$0.c)
 *     _CServiceModule::_TryLoadBacklightServer_::_1_::dtor$3 @ 0x180038204 (_CServiceModule--_TryLoadBacklightServer_--_1_--dtor$3.c)
 *     _CServiceModule::s_CoreMessagingThreadProc_::_1_::dtor$3 @ 0x180038291 (_CServiceModule--s_CoreMessagingThreadProc_--_1_--dtor$3.c)
 *     _CServiceModule::s_CoreMessagingThreadProc_::_1_::dtor$7 @ 0x1800382B5 (_CServiceModule--s_CoreMessagingThreadProc_--_1_--dtor$7.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
