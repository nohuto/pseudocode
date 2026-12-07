/*
 * XREFs of ??_GCAudioSrv@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioSrv@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAudioSrv *__fastcall CAudioSrv::`scalar deleting destructor'(CAudioSrv *this, char a2)
{
  CAudioSrv::~CAudioSrv(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
