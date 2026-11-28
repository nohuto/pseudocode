/*
 * XREFs of ?EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z @ 0x180128AD4
 * Callers:
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180128BA8 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

void __fastcall ReservedForLocalUse::EtwDynamicPropertiesError(
        PCEVENT_DESCRIPTOR EventDescriptor,
        const struct _EVENT_DESCRIPTOR *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  const WCHAR *v5; // rcx
  __int64 v6; // rax
  ULONGLONG RegHandle; // [rsp+20h] [rbp-30h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-28h] BYREF
  const WCHAR *v9; // [rsp+38h] [rbp-18h]
  int v10; // [rsp+40h] [rbp-10h]
  int v11; // [rsp+44h] [rbp-Ch]
  int v12; // [rsp+68h] [rbp+18h] BYREF

  v12 = (int)a2;
  *(_QWORD *)&UserData.Size = 4LL;
  UserData.Ptr = (ULONGLONG)&v12;
  v5 = &word_1802606E0;
  if ( a3 )
    v5 = a3;
  v6 = -1LL;
  v9 = v5;
  do
    ++v6;
  while ( v5[v6] );
  v11 = 0;
  v10 = 2 * v6 + 2;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, EventDescriptor, 2u, &UserData);
    EtwEventUnregister(RegHandle);
  }
}
