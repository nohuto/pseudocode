/*
 * XREFs of ??_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECOpenDefaultLocationCommand@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1COpenDefaultLocationCommand@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

COpenDefaultLocationCommand *__fastcall COpenDefaultLocationCommand::`scalar deleting destructor'(
        COpenDefaultLocationCommand *this,
        char a2)
{
  COpenDefaultLocationCommand::~COpenDefaultLocationCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
