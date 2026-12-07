/*
 * XREFs of ??_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1COpenCmdPromptAsAdmin@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

COpenCmdPromptAsAdmin *__fastcall COpenCmdPromptAsAdmin::`vector deleting destructor'(
        COpenCmdPromptAsAdmin *this,
        char a2)
{
  COpenCmdPromptAsAdmin::~COpenCmdPromptAsAdmin(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
