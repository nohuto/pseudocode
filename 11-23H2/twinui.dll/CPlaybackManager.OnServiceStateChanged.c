/*
 * XREFs of ?OnServiceStateChanged@CPlaybackManager@@UEAAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPBMBindingHandle@CPlaybackManager@@AEAAJPEAPEAX@Z
 */

void __fastcall CPlaybackManager::OnServiceStateChanged(CPlaybackManager *this, int a2)
{
  if ( a2 == 4 )
  {
    *((_BYTE *)this + 120) = 1;
    CPlaybackManager::GetPBMBindingHandle(this, (void **)this + 7);
  }
  else if ( a2 == 1 )
  {
    *((_BYTE *)this + 120) = 0;
    RpcBindingFree((RPC_BINDING_HANDLE *)this + 7);
    *((_QWORD *)this + 8) = 0LL;
  }
}
