/*
 * XREFs of ?Delete@DXG_HOST_REMOTEOBJECTCHANNEL@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXG_HOST_REMOTEOBJECTCHANNEL@@IEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void __fastcall DXG_HOST_REMOTEOBJECTCHANNEL::Delete(DXG_HOST_REMOTEOBJECTCHANNEL *this)
{
  if ( this )
  {
    DXG_HOST_REMOTEOBJECTCHANNEL::~DXG_HOST_REMOTEOBJECTCHANNEL(this);
    operator delete(this);
  }
}
