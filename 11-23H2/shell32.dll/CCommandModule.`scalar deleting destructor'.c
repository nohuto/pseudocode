/*
 * XREFs of ??_GCCommandModule@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandModule@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCommandModule *__fastcall CCommandModule::`scalar deleting destructor'(CCommandModule *this, char a2)
{
  CCommandModule::~CCommandModule(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
