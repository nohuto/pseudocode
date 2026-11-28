/*
 * XREFs of ?Initialize@StateRepoNewMenuCache@@AEAAJPEA_N@Z @ 0x18005D350
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18000A214 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x18005D1A0 (-GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18008DEEC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800DB420 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180251268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall StateRepoNewMenuCache::Initialize(RTL_SRWLOCK *this, bool *a2)
{
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // rsi
  wil::details *Event; // rax
  void *v7; // rdx
  const char *v8; // r9
  unsigned int LastError; // edi
  char v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
    *a2 = 0;
  v4 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v5 = this + 5;
  if ( v5->Ptr )
    goto LABEL_9;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( v5 == (RTL_SRWLOCK *)&v11 )
  {
    if ( Event )
      wil::details::CloseHandle(Event, v7);
  }
  else
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      v5,
      Event);
  }
  if ( v5->Ptr )
  {
    if ( a2 )
      *a2 = 1;
LABEL_9:
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    return 0LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x8E,
                (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
                v8);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return LastError;
}
