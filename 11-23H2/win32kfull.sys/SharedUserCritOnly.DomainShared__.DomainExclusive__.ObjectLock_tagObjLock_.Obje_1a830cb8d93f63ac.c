/*
 * XREFs of ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 * Callers:
 *     ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 *     _BuildPropList
 *     InternalRemoveProp
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 */

__int64 __fastcall SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
        __int64 a1,
        tagObjLock *a2)
{
  tagObjLock **v2; // rdi
  tagObjLock *v3; // rsi
  PERESOURCE *v5; // rax
  int v6; // esi

  v2 = (tagObjLock **)(a1 + 16);
  *(_QWORD *)a1 = gDomainDummyLock;
  *(_BYTE *)(a1 + 8) = 0;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  v3 = a2;
  *(_BYTE *)(a1 + 40) = 0;
  v5 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
  if ( ExIsResourceAcquiredExclusiveLite(*v5) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
  {
    *(_BYTE *)(a1 + 40) = 1;
    if ( v3 == (tagObjLock *)gObjDummyLock )
    {
      v3 = 0LL;
    }
    *v2 = v3;
    if ( !*(_BYTE *)(a1 + 32) )
    {
      v6 = 0;
      do
      {
        if ( *v2 )
        {
          tagObjLock::LockExclusive(*v2);
        }
        ++v6;
        ++v2;
      }
      while ( !v6 );
      *(_BYTE *)(a1 + 32) = 1;
    }
  }
  return a1;
}
