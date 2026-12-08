/*
 * XREFs of ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 * Callers:
 *     ?CheckWHFBits@@YAXPEAUtagTHREADINFO@@H@Z
 *     ?xxxSkipSysMsgEx@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@H@Z
 *     GetJournallingQueue
 *     PhkFirstGlobalValid
 *     PhkFirstValid
 *     PhkNextValid
 *     xxxLoadHmodIndex
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 */

void __fastcall LockRefactorStagingAssertAny(PERESOURCE *this)
{
  PERESOURCE *v2; // rax

  if ( !gbInDestroyHandleTableObjects )
  {
    v2 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
    if ( ExIsResourceAcquiredExclusiveLite(*v2) != 1
      && (!IS_USERCRIT_OWNED_AT_ALL() || !tagDomLock::IsLockedExclusive(this) && !tagDomLock::IsLockedShared(this)) )
    {
      __int2c();
    }
  }
}
