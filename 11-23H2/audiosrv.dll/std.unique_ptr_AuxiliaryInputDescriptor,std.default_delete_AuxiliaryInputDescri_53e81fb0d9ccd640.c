/*
 * XREFs of ??1?$unique_ptr@UAuxiliaryInputDescriptor@@U?$default_delete@UAuxiliaryInputDescriptor@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?ConfigureAuxiliaryInputStream@CSharedStreamGroupProxy@@IEAAJXZ
 *     _CSharedStreamGroupProxy::ConfigureAuxiliaryInputStream_::_1_::dtor$0
 * Callees:
 *     ??_GAuxiliaryInputDescriptor@@QEAAPEAXI@Z
 */

AuxiliaryInputDescriptor *__fastcall std::unique_ptr<AuxiliaryInputDescriptor>::~unique_ptr<AuxiliaryInputDescriptor>(
        AuxiliaryInputDescriptor **a1)
{
  AuxiliaryInputDescriptor *v1; // rcx
  AuxiliaryInputDescriptor *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return AuxiliaryInputDescriptor::`scalar deleting destructor'(v1);
  }
  return result;
}
