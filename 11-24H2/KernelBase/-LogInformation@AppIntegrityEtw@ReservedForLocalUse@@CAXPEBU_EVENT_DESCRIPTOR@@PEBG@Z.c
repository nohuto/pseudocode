/*
 * XREFs of ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x18002AAD0
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180028D64 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18015A270 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void __fastcall ReservedForLocalUse::AppIntegrityEtw::LogInformation(
        PCEVENT_DESCRIPTOR EventDescriptor,
        const unsigned __int16 *a2)
{
  __int64 v2; // rax
  ULONGLONG RegHandle; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v5; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+34h] [rbp-14h]

  v5 = a2;
  RegHandle = 0LL;
  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  v7 = 0;
  v6 = 2 * v2 + 2;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, EventDescriptor, 1u, (PEVENT_DATA_DESCRIPTOR)&v5);
    EtwEventUnregister(RegHandle);
  }
}
