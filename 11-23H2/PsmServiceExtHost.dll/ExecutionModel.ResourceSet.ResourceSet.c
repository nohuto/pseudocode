/*
 * XREFs of ??0ResourceSet@ExecutionModel@@AEAA@XZ
 * Callers:
 *     ?ResourceSetFactory@ResourceSet@ExecutionModel@@CAJ_KPEAVBaseResourceSet@2@PEAU_RM_ACTIVITY_HOST@@PEAXPEAPEAV12@@Z
 * Callees:
 *     ??0_ResourceSetInfo@ExecutionModel@@QEAA@XZ
 *     ??0BaseResourceSet@ExecutionModel@@QEAA@XZ
 */

ExecutionModel::ResourceSet *__fastcall ExecutionModel::ResourceSet::ResourceSet(ExecutionModel::ResourceSet *this)
{
  ExecutionModel::ResourceSet *result; // rax

  ExecutionModel::BaseResourceSet::BaseResourceSet(this);
  *((_QWORD *)this + 164) = 0LL;
  *((_QWORD *)this + 165) = 0LL;
  *(_QWORD *)this = &ExecutionModel::ResourceSet::`vftable';
  *((_DWORD *)this + 332) = 2;
  ExecutionModel::_ResourceSetInfo::_ResourceSetInfo((ExecutionModel::ResourceSet *)((char *)this + 1336));
  *((_QWORD *)this + 214) = 0LL;
  *((_QWORD *)this + 215) = -1LL;
  result = this;
  *((_DWORD *)this + 432) = 0;
  *((_DWORD *)this + 433) = 0;
  *((_DWORD *)this + 434) = 0;
  *((_DWORD *)this + 333) = 0;
  *((_OWORD *)this + 81) = 0LL;
  return result;
}
