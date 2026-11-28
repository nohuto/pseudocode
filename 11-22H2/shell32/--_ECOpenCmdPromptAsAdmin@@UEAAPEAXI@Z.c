/*
 * XREFs of ??_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z @ 0x180447790
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1COpenCmdPromptAsAdmin@@UEAA@XZ @ 0x180447760 (--1COpenCmdPromptAsAdmin@@UEAA@XZ.c)
 */

COpenCmdPromptAsAdmin *__fastcall COpenCmdPromptAsAdmin::`vector deleting destructor'(
        COpenCmdPromptAsAdmin *this,
        char a2)
{
  COpenCmdPromptAsAdmin::~COpenCmdPromptAsAdmin(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
