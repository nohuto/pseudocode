/*
 * XREFs of ??1?$unique_call@P6AXXZ$1?RoUninitialize@@YAXXZ$00@wil@@QEAA@XZ @ 0x180077134
 * Callers:
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x180263729 (_SystemSettings--DataModel--CNarratorVoicesSetting--DoGetValueAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_call<void (*)(void),&void RoUninitialize(void),1>::~unique_call<void (*)(void),&void RoUninitialize(void),1>(
        wil::details::runtime_init_wrapper *a1)
{
  char v1; // al

  v1 = *(_BYTE *)a1;
  *(_BYTE *)a1 = 0;
  if ( v1 )
    RoUninitialize(a1);
}
