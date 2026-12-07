/*
 * XREFs of ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HANDLEMANAGER@@@SharedUserCritOnly@@QEAA@XZ
 * Callers:
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ?GetDomainLockRef@@YAAEAUtagDomLock@@W4DomainLockType@@@Z
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?LockExclusive@tagDomLock@@QEBAXXZ
 */

__int64 __fastcall SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>(
        __int64 a1)
{
  __int64 v2; // rcx
  bool v3; // zf
  int v4; // esi
  __int64 v5; // rdi
  PERESOURCE *v6; // rcx

  *(_QWORD *)a1 = GetDomainLockRef(14);
  *(_QWORD *)(a1 + 16) = &gDomainDummyLock;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 48) = 0;
  if ( IS_USERCRIT_OWNED_SHAREDONLY(v2) )
  {
    v3 = *(_BYTE *)(a1 + 40) == 0;
    *(_BYTE *)(a1 + 48) = 1;
    if ( v3 )
    {
      v4 = 0;
      v5 = a1;
      do
      {
        v6 = *(PERESOURCE **)v5;
        if ( *(_QWORD *)v5 )
        {
          if ( *(_BYTE *)(v5 + 8) )
          {
            tagDomLock::LockExclusive(v6);
          }
          else
          {
            ExEnterCriticalRegionAndAcquireResourceShared(*v6);
          }
        }
        ++v4;
        v5 += 16LL;
      }
      while ( !v4 );
      *(_BYTE *)(a1 + 40) = 1;
    }
  }
  return a1;
}
