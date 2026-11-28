/*
 * XREFs of ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1802846C0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180043F48 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     _lambda_1aeb65acf3d572783e6cb2796cf9e6d2_::operator() @ 0x1802840F4 (_lambda_1aeb65acf3d572783e6cb2796cf9e6d2_--operator().c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18028417C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180284A8C (-WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SevilleTenant::Enable(
        Microsoft::Diagnostics::SevilleTenant *this,
        int a2,
        int a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  ULONGLONG TickCount64; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  struct Microsoft::Diagnostics::ScenarioManager *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  int v19; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct _Mtx_internal_imp_t *v21; // [rsp+40h] [rbp+8h]

  v6 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8);
  v21 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8));
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x10000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803ADBF3);
  *((_DWORD *)this + 24) = a2;
  *((_DWORD *)this + 23) = a3;
  Microsoft::Diagnostics::SevilleTenant::WriteBakedInSettingsFile(this);
  TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::SevilleTenant::BringUpSystems(this);
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v8,
                      v9,
                      v10);
  SetEvent(*((HANDLE *)ScenarioManager + 11));
  if ( !*((_BYTE *)this + 808) )
  {
    do
    {
      v15 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v12,
              v13,
              v14);
      if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)v15 + 8), 0x4E20u) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x5A,
          (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
          (const char *)0x800705B4LL,
          v19);
    }
    while ( *((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v16,
                          v17,
                          v18)
            + 67) < TickCount64 );
    v6 = v21;
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *))(*(_QWORD *)this + 56LL))(this);
  lambda_1aeb65acf3d572783e6cb2796cf9e6d2_::operator()();
  _Mtx_unlock(v6);
}
