/*
 * XREFs of ??_GCInfoBarHostModule@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInfoBarHostModule@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CInfoBarHostModule *__fastcall CInfoBarHostModule::`scalar deleting destructor'(CInfoBarHostModule *this, char a2)
{
  CInfoBarHostModule::~CInfoBarHostModule(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
