/*
 * XREFs of ?ReleaseResponseRef@CResponseItem@@UEAAXXZ
 * Callers:
 *     ?Channel_AsyncFlush@CGlobalComposition@@UEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_ASYNCFLUSH@@@Z
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 *     ?QueueResponse@CResponseItem@@QEAAJXZ
 */

void __fastcall CResponseItem::ReleaseResponseRef(CResponseItem *this)
{
  if ( (*((_DWORD *)this + 4))-- == 1 )
  {
    CResponseItem::QueueResponse(this);
  }
  CMILRefCountBaseT<IMILRefCount>::InternalRelease((volatile signed __int32 *)this);
}
