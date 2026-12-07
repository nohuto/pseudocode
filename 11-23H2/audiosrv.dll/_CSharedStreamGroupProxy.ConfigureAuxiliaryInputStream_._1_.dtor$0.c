/*
 * XREFs of _CSharedStreamGroupProxy::ConfigureAuxiliaryInputStream_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UAuxiliaryInputDescriptor@@U?$default_delete@UAuxiliaryInputDescriptor@@@std@@@std@@QEAA@XZ
 */

AuxiliaryInputDescriptor *__fastcall CSharedStreamGroupProxy::ConfigureAuxiliaryInputStream_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<AuxiliaryInputDescriptor>::~unique_ptr<AuxiliaryInputDescriptor>((AuxiliaryInputDescriptor **)(a2 + 56));
}
