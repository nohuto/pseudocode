/*
 * XREFs of PipCheckForUnsatisfiedDependencies
 * Callers:
 *     PipAttemptDependentStart
 *     PnpCheckForActiveDependencies
 * Callees:
 *     PiEnumerateProviderListEntry
 *     PiGetProviderList
 *     PipIsProviderStarted
 */

char __fastcall PipCheckForUnsatisfiedDependencies(__int64 a1)
{
  __int64 v1; // rcx
  __int64 *ProviderList; // rdi
  __int64 v3; // r11
  __int64 *v4; // rbx
  __int64 v6; // rcx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v7 = 0LL;
  ProviderList = PiGetProviderList(v1);
  v4 = (__int64 *)*ProviderList;
  if ( (__int64 *)*ProviderList != ProviderList )
  {
    while ( 1 )
    {
      PiEnumerateProviderListEntry((__int64)v4, (__int64)&v7);
      v4 = (__int64 *)*v4;
      v6 = v7 ? *(_QWORD *)(*(_QWORD *)(v7 + 312) + 40LL) : v3;
      if ( !v7 || !v6 )
      {
        break;
      }
      if ( v4 == ProviderList )
      {
        return v3;
      }
    }
    LOBYTE(v3) = 1;
  }
  return v3;
}
