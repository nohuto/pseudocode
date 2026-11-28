/*
 * XREFs of ?RegistryChangeCallback@CRegistryChangeHandler@CPlayToReceiverManager@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x18034F3D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OnRegistryChange@CRegistryChangeHandler@CPlayToReceiverManager@@AEAAXPEA_N@Z @ 0x18034F328 (-OnRegistryChange@CRegistryChangeHandler@CPlayToReceiverManager@@AEAAXPEA_N@Z.c)
 */

void __fastcall CPlayToReceiverManager::CRegistryChangeHandler::RegistryChangeCallback(
        PTP_CALLBACK_INSTANCE a1,
        CPlayToReceiverManager::CRegistryChangeHandler *a2,
        PTP_WAIT a3)
{
  bool v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  CPlayToReceiverManager::CRegistryChangeHandler::OnRegistryChange(a2, &v5);
  if ( v5 )
  {
    CloseThreadpoolWait(a3);
    (*(void (__fastcall **)(CPlayToReceiverManager::CRegistryChangeHandler *))(*(_QWORD *)a2 + 16LL))(a2);
  }
}
