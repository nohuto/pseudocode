/*
 * XREFs of ??_ECCscUiCmdObject_Sync@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUICommandObject@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCscUiCmdObject_Sync *__fastcall CCscUiCmdObject_Sync::`vector deleting destructor'(
        CCscUiCmdObject_Sync *this,
        char a2)
{
  CUICommandObject::~CUICommandObject(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
