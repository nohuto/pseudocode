/*
 * XREFs of ??_GCAPOWrapperClient@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAPOWrapperClient@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAPOWrapperClient *__fastcall CAPOWrapperClient::`scalar deleting destructor'(CAPOWrapperClient *this, char a2)
{
  CAPOWrapperClient::~CAPOWrapperClient(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
