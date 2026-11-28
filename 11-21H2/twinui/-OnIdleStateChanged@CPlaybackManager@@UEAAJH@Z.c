/*
 * XREFs of ?OnIdleStateChanged@CPlaybackManager@@UEAAJH@Z @ 0x1800114B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_fce5419f8ca5390680e79d7c8eb3f7a0_::operator() @ 0x180011538 (_lambda_fce5419f8ca5390680e79d7c8eb3f7a0_--operator().c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180090D0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CPlaybackManager::OnIdleStateChanged(CPlaybackManager *this, int a2)
{
  char *v2; // rbx
  unsigned int v5; // ebx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  char *v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = (char *)this + 88;
  v9 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  v8 = v2;
  if ( a2 && *((_BYTE *)this + 136) )
  {
    v7[0] = &v9;
    v7[1] = (char *)this - 168;
    lambda_fce5419f8ca5390680e79d7c8eb3f7a0_::operator()(v7);
  }
  v5 = v9;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v8);
  return v5;
}
