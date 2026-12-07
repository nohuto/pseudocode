/*
 * XREFs of ??_GCVADServer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVADServer@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CVADServer *__fastcall CVADServer::`scalar deleting destructor'(CVADServer *this, char a2)
{
  CVADServer::~CVADServer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
