/*
 * XREFs of ?OnRegistryChange@CRegistryChangeHandler@CPlayToReceiverManager@@AEAAXPEA_N@Z @ 0x18034F328
 * Callers:
 *     ?RegistryChangeCallback@CRegistryChangeHandler@CPlayToReceiverManager@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x18034F3D0 (-RegistryChangeCallback@CRegistryChangeHandler@CPlayToReceiverManager@@SAXPEAU_TP_CALLBACK_INSTA.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CPlayToReceiverManager::CRegistryChangeHandler::OnRegistryChange(
        CPlayToReceiverManager::CRegistryChangeHandler *this,
        bool *a2)
{
  __int64 v2; // rcx
  int v4; // eax
  __int64 v5; // rcx
  bool v6; // al
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 2);
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL))(
         v2,
         &GUID_eea98900_b370_4714_b7b1_d72ebf05c938,
         &v7);
  v5 = v7;
  if ( v4 >= 0 && v7 )
  {
    (*(void (**)(void))(*(_QWORD *)v7 + 48LL))();
    v5 = v7;
    v6 = 0;
  }
  else
  {
    v6 = 1;
  }
  *a2 = v6;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
