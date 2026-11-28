/*
 * XREFs of ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1801592B4
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180009410 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x18014FD0C (-SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMROpenFailed(
        struct _EVENT_DATA_DESCRIPTOR *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int UniqueProcess; // ecx
  int v4; // [rsp+20h] [rbp-50h] BYREF
  ULONGLONG RegHandle; // [rsp+28h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-40h] BYREF
  int *v7; // [rsp+40h] [rbp-30h]
  int v8; // [rsp+48h] [rbp-28h]
  int v9; // [rsp+4Ch] [rbp-24h]
  int *v10; // [rsp+50h] [rbp-20h]
  int v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+5Ch] [rbp-14h]
  int v13; // [rsp+88h] [rbp+18h] BYREF

  v13 = (int)a2;
  ARI::DependencyMiniRepository::SetEventDescriptor(
    (ARI::DependencyMiniRepository *)&UserData,
    (const wchar_t *)this,
    a3);
  v9 = 0;
  v7 = &v13;
  v8 = 4;
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  v12 = 0;
  v4 = UniqueProcess;
  v11 = 4;
  v10 = &v4;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, &AppModelRuntimeDMROpenFailed, 3u, &UserData);
    EtwEventUnregister(RegHandle);
  }
}
