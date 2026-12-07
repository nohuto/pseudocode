/*
 * XREFs of ??_GCPPIAllUpViewService@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPPIAllUpViewService@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPPIAllUpViewService *__fastcall CPPIAllUpViewService::`scalar deleting destructor'(
        CPPIAllUpViewService *this,
        char a2)
{
  CPPIAllUpViewService::~CPPIAllUpViewService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
