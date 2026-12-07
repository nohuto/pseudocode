/*
 * XREFs of ?Delete@DXG_GUEST_REMOTEOBJECTCHANNEL@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXG_GUEST_REMOTEOBJECTCHANNEL@@IEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void __fastcall DXG_GUEST_REMOTEOBJECTCHANNEL::Delete(DXG_GUEST_REMOTEOBJECTCHANNEL *this)
{
  if ( this )
  {
    DXG_GUEST_REMOTEOBJECTCHANNEL::~DXG_GUEST_REMOTEOBJECTCHANNEL(this);
    operator delete(this);
  }
}
