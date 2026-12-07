/*
 * XREFs of ??_GExternalResourceSet@ExecutionModel@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ExternalResourceSet@ExecutionModel@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

ExecutionModel::ExternalResourceSet *__fastcall ExecutionModel::ExternalResourceSet::`scalar deleting destructor'(
        ExecutionModel::ExternalResourceSet *this,
        char a2)
{
  ExecutionModel::ExternalResourceSet::~ExternalResourceSet(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
