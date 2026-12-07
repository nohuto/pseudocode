/*
 * XREFs of ?Create@CDWMBackchannelManager@@SAJPEAU_KEVENT@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CFlipManager@@IEAAJPEAX@Z
 * Callees:
 *     ??0CDWMBackchannelManager@@IEAA@PEAU_KEVENT@@@Z
 */

__int64 __fastcall CDWMBackchannelManager::Create(struct _KEVENT *a1, struct CDWMBackchannelManager **a2)
{
  CDWMBackchannelManager *Pool2; // rcx
  struct CDWMBackchannelManager *v5; // rax

  Pool2 = (CDWMBackchannelManager *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x30uLL, 'mbCF');
  v5 = 0LL;
  if ( Pool2 )
  {
    v5 = CDWMBackchannelManager::CDWMBackchannelManager(Pool2, a1);
  }
  *a2 = v5;
  return v5 == 0LL ? 0xC0000017 : 0;
}
