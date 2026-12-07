/*
 * XREFs of ?Initialize@StateRepoNewMenuCache@@AEAAJPEA_N@Z
 * Callers:
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall StateRepoNewMenuCache::Initialize(RTL_SRWLOCK *this, bool *a2)
{
  RTL_SRWLOCK *v4; // rbx
  wil::details **v5; // rsi
  wil::details *Event; // rax
  void *v7; // rdx
  const char *v8; // r9
  unsigned int LastError; // edi
  char v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    *a2 = 0;
  }
  v4 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v5 = (wil::details **)&this[5];
  if ( *v5 )
  {
    goto LABEL_9;
  }
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( v5 == (wil::details **)&v11 )
  {
    if ( Event )
    {
      wil::details::CloseHandle(Event, v7);
    }
  }
  else
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      v5,
      Event);
  }
  if ( *v5 )
  {
    if ( a2 )
    {
      *a2 = 1;
    }
LABEL_9:
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
    return 0LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x8E,
                (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
                v8);
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  return LastError;
}
