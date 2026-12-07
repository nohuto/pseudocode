/*
 * XREFs of ??_GCAPOInstance@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@VCAPOInstance@@U?$default_delete@VCAPOInstance@@@wistd@@@wistd@@QEAA@XZ
 *     ??1CAPOProcessNode@@UEAA@XZ
 * Callees:
 *     ??1CAPOInstance@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAPOInstance *__fastcall CAPOInstance::`scalar deleting destructor'(CAPOInstance *this)
{
  CAPOInstance::~CAPOInstance(this);
  operator delete(this);
  return this;
}
