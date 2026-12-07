/*
 * XREFs of ??0ExternalResourceSet@ExecutionModel@@AEAA@XZ
 * Callers:
 *     ?ResourceSetFactory@ExternalResourceSet@ExecutionModel@@CAJPEAPEAV12@@Z
 * Callees:
 *     ??0BaseResourceSet@ExecutionModel@@QEAA@XZ
 */

ExecutionModel::ExternalResourceSet *__fastcall ExecutionModel::ExternalResourceSet::ExternalResourceSet(
        ExecutionModel::ExternalResourceSet *this)
{
  ExecutionModel::ExternalResourceSet *result; // rax

  ExecutionModel::BaseResourceSet::BaseResourceSet(this);
  *(_QWORD *)this = &ExecutionModel::ExternalResourceSet::`vftable';
  *((_QWORD *)this + 164) = (char *)this + 1312;
  *((_QWORD *)this + 165) = (char *)this + 1312;
  *((_QWORD *)this + 166) = 0LL;
  result = this;
  *((_QWORD *)this + 162) = 0LL;
  *((_QWORD *)this + 163) = 0LL;
  *((_QWORD *)this + 167) = 0LL;
  *((_QWORD *)this + 168) = 0LL;
  *((_DWORD *)this + 338) = 0;
  return result;
}
