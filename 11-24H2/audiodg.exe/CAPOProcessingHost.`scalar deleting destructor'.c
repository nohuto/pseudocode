/*
 * XREFs of ??_GCAPOProcessingHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAPOProcessingHost@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAPOProcessingHost *__fastcall CAPOProcessingHost::`scalar deleting destructor'(CAPOProcessingHost *this, char a2)
{
  CAPOProcessingHost::~CAPOProcessingHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
