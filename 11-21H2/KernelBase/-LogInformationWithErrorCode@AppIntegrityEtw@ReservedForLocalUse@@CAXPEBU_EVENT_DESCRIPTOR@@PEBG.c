/*
 * XREFs of ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18008123C
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180014B54 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002D900 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801361A0 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

void __fastcall ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        PCEVENT_DESCRIPTOR EventDescriptor,
        const unsigned __int16 *a2,
        int a3)
{
  __int64 v3; // rax
  ULONGLONG RegHandle; // [rsp+20h] [rbp-30h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-28h] BYREF
  const unsigned __int16 *v7; // [rsp+38h] [rbp-18h]
  int v8; // [rsp+40h] [rbp-10h]
  int v9; // [rsp+44h] [rbp-Ch]
  int v10; // [rsp+70h] [rbp+20h] BYREF

  v10 = a3;
  *(_QWORD *)&UserData.Size = 4LL;
  UserData.Ptr = (ULONGLONG)&v10;
  v3 = -1LL;
  v7 = a2;
  do
    ++v3;
  while ( a2[v3] );
  v9 = 0;
  v8 = 2 * v3 + 2;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, EventDescriptor, 2u, &UserData);
    EtwEventUnregister(RegHandle);
  }
}
