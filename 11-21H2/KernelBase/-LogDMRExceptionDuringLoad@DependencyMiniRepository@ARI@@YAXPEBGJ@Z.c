/*
 * XREFs of ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x18012AC40
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800186E4 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x18011FC88 (-SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRExceptionDuringLoad(
        struct _EVENT_DATA_DESCRIPTOR *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  ULONGLONG RegHandle; // [rsp+20h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-30h] BYREF
  int *v5; // [rsp+38h] [rbp-20h]
  int v6; // [rsp+40h] [rbp-18h]
  int v7; // [rsp+44h] [rbp-14h]
  int v8; // [rsp+68h] [rbp+10h] BYREF

  v8 = (int)a2;
  ARI::DependencyMiniRepository::SetEventDescriptor(
    (ARI::DependencyMiniRepository *)&UserData,
    (const wchar_t *)this,
    a3);
  v7 = 0;
  v5 = &v8;
  v6 = 4;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, &AppModelRuntimeDMRExceptionDuringLoad, 2u, &UserData);
    EtwEventUnregister(RegHandle);
  }
}
