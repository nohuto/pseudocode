/*
 * XREFs of _AtmosCheck::PerformLicenseCheckForSpatialAudioSubtype_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?MIDL_user_free@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 */

void __fastcall AtmosCheck::PerformLicenseCheckForSpatialAudioSubtype_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void MIDL_user_free(void *)>>::~unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void MIDL_user_free(void *)>>((void **)(a2 + 96));
}
