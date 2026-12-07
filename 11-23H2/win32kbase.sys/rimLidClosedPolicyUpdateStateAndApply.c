/*
 * XREFs of rimLidClosedPolicyUpdateStateAndApply
 * Callers:
 *     rimApplyPointerDevicePolicies
 * Callees:
 *     ?GetDomainLockRef@@YAAEAUtagDomLock@@W4DomainLockType@@@Z
 *     ?LockExclusive@tagDomLock@@QEBAXXZ
 *     __security_check_cookie
 *     ApiSetGetPowerTransitionsState
 *     memset
 *     RIMCmAddContactSuppressionReasons
 */

void __fastcall rimLidClosedPolicyUpdateStateAndApply(__int64 a1, unsigned int *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  char *v6; // rbx
  int v7; // esi
  PERESOURCE *v8; // rcx
  PERESOURCE *DomainLockRef; // [rsp+20h] [rbp-39h]
  char v10; // [rsp+28h] [rbp-31h] BYREF
  void *v11; // [rsp+30h] [rbp-29h]
  char v12; // [rsp+38h] [rbp-21h]
  __int64 v13; // [rsp+40h] [rbp-19h]
  char v14; // [rsp+48h] [rbp-11h]
  _DWORD v15[16]; // [rsp+50h] [rbp-9h] BYREF

  memset(v15, 0, sizeof(v15));
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(SGDGetUserSessionState(v5) + 355) && !*(_DWORD *)(v4 + 2136) )
  {
    DomainLockRef = GetDomainLockRef(13);
    v6 = &v10;
    v10 = 0;
    v11 = &gDomainDummyLock;
    v13 = 0LL;
    v7 = 0;
    v14 = 0;
    v12 = 0;
    do
    {
      v8 = (PERESOURCE *)*((_QWORD *)v6 - 1);
      if ( v8 )
      {
        if ( *v6 )
        {
          tagDomLock::LockExclusive(v8);
        }
        else
        {
          ExEnterCriticalRegionAndAcquireResourceShared(*v8);
        }
      }
      ++v7;
      v6 += 16;
    }
    while ( !v7 );
    v14 = 1;
    ApiSetGetPowerTransitionsState(v15);
    if ( !v15[13] && (a2[2] & 0x100) == 0 )
    {
      RIMCmAddContactSuppressionReasons(a1, a2, 0x100u);
      a2[611] |= 0x8000u;
    }
    if ( v14 )
    {
      if ( DomainLockRef )
      {
        ExReleaseResourceAndLeaveCriticalRegion(*DomainLockRef);
      }
    }
  }
}
