/*
 * XREFs of ?unlock@?$ObjectLockBase@UtagObjLock@@U1@U1@@?$DomainExclusiveBase@$$V@?$DomainSharedBase@VDLT_THREADINFO@@VDLT_QUEUE@@VDLT_POST@@@@AEAAXXZ
 * Callers:
 *     ??1?$ObjectLock@UtagObjLock@@U1@U1@@?$DomainExclusive@$$V@?$DomainShared@VDLT_THREADINFO@@VDLT_QUEUE@@VDLT_POST@@@@QEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall DomainSharedBase<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusiveBase<>::ObjectLockBase<tagObjLock,tagObjLock,tagObjLock>::unlock(
        __int64 a1)
{
  int v2; // esi
  tagObjLock **v3; // r14
  int i; // ebx
  __int64 v5; // rbx

  if ( *(_BYTE *)(a1 + 96) )
  {
    v2 = 2;
    v3 = (tagObjLock **)(a1 + 80);
    for ( i = 2; i >= 0; --i )
    {
      if ( *v3 )
      {
        tagObjLock::UnLockExclusive(*v3);
      }
      --v3;
    }
    v5 = a1 + 32;
    do
    {
      if ( *(_QWORD *)v5 )
      {
        if ( *(_BYTE *)(v5 + 8) )
        {
          tagDomLock::UnLockExclusive();
        }
        else
        {
          tagDomLock::UnLockShared(*(tagDomLock **)v5);
        }
      }
      v5 -= 16LL;
      --v2;
    }
    while ( v2 >= 0 );
    *(_BYTE *)(a1 + 96) = 0;
  }
}
