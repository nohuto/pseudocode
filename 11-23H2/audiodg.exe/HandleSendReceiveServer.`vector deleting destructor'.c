/*
 * XREFs of ??_EHandleSendReceiveServer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1HandleSendReceiveServer@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

HandleSendReceiveServer *__fastcall HandleSendReceiveServer::`vector deleting destructor'(
        HandleSendReceiveServer *this,
        char a2)
{
  HandleSendReceiveServer::~HandleSendReceiveServer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
