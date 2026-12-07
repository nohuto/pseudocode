/*
 * XREFs of ?OnIdleStateChanged@CPlaybackManager@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _lambda_fce5419f8ca5390680e79d7c8eb3f7a0_::operator()
 */

__int64 __fastcall CPlaybackManager::OnIdleStateChanged(CPlaybackManager *this, int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  unsigned int v5; // ebx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 88);
  v9 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  v8 = v2;
  if ( a2 && *((_BYTE *)this + 136) )
  {
    v7[0] = &v9;
    v7[1] = (char *)this - 168;
    lambda_fce5419f8ca5390680e79d7c8eb3f7a0_::operator()((__int64)v7);
  }
  v5 = v9;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  return v5;
}
