/*
 * XREFs of ??_GCProcessAndThreadRefHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProcessAndThreadRefHost@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CProcessAndThreadRefHost *__fastcall CProcessAndThreadRefHost::`scalar deleting destructor'(
        CProcessAndThreadRefHost *this,
        char a2)
{
  CProcessAndThreadRefHost::~CProcessAndThreadRefHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
