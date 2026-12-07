/*
 * XREFs of ??1?$CAutoPtr@UAuxiliaryInputDescriptor@@@ATL@@QEAA@XZ
 * Callers:
 *     _CAudioResourceManager::UpdateAuxiliaryInputForStreamGroup_::_1_::dtor$8
 * Callees:
 *     ??_GAuxiliaryInputDescriptor@@QEAAPEAXI@Z
 */

AuxiliaryInputDescriptor *__fastcall ATL::CAutoPtr<AuxiliaryInputDescriptor>::~CAutoPtr<AuxiliaryInputDescriptor>(
        AuxiliaryInputDescriptor **a1)
{
  AuxiliaryInputDescriptor *v2; // rcx
  AuxiliaryInputDescriptor *result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = AuxiliaryInputDescriptor::`scalar deleting destructor'(v2);
  }
  *a1 = 0LL;
  return result;
}
