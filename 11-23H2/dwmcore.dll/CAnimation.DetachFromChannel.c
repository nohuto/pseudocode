/*
 * XREFs of ?DetachFromChannel@CAnimation@@UEAAXPEAVCChannelContext@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DetachFromChannel@CResource@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?FlushCallbackId@CMessageConversationHost@@QEAAJII@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAnimation::DetachFromChannel(CAnimation *this, CAnimationLoggingManager **a2)
{
  __int64 v4; // rdx
  _DWORD *v5; // rbx

  if ( (CAnimationLoggingManager **)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 8) + 16LL))((char *)this + 64) == a2 )
  {
    v4 = *((unsigned int *)this + 75);
    v5 = (_DWORD *)((char *)this + 296);
    if ( (_DWORD)v4 && *v5 )
    {
      CMessageConversationHost::FlushCallbackId(
        *(CMessageConversationHost **)(*((_QWORD *)this + 2) + 1240LL),
        v4,
        (unsigned int)*v5);
    }
    *v5 = 0;
  }
  CResource::DetachFromChannel(this, a2);
}
