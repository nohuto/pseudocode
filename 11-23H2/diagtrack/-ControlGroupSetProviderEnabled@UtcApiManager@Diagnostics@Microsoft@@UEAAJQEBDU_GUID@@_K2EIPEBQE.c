/*
 * XREFs of ?ControlGroupSetProviderEnabled@UtcApiManager@Diagnostics@Microsoft@@UEAAJQEBDU_GUID@@_K2EIPEBQEB_WI@Z @ 0x1801F73C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManager@23@XZ @ 0x1800E30A4 (-GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManag.c)
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x1801E9508 (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ControlGroupSetProviderEnabled(
        Microsoft::Diagnostics::UtcApiManager *this,
        const char *const a2,
        struct _GUID *a3,
        const char *a4,
        unsigned __int64 a5,
        char a6,
        unsigned int a7,
        const wchar_t *const *a8,
        unsigned int a9)
{
  __int64 v13; // rbx
  struct Microsoft::Diagnostics::RemoteAggregatorManager *RemoteAggregatorManager; // rax
  __int128 v17; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180456220, 0LL, 0LL) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1753,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  v13 = -1LL;
  do
    ++v13;
  while ( a2[v13] );
  RemoteAggregatorManager = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              (__int64)a2,
                              (__int64)a3,
                              a4);
  v17 = (__int128)*a3;
  v18[0] = a2;
  v18[1] = v13;
  return Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroupSetProviderEnabled(
           (__int64)RemoteAggregatorManager,
           (__int64)v18,
           (std::_Ref_count_base *)&v17,
           a4,
           a5,
           a6,
           a9);
}
