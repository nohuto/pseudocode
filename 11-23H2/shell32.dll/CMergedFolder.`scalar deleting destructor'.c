/*
 * XREFs of ??_GCMergedFolder@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMergedFolder@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMergedFolder *__fastcall CMergedFolder::`scalar deleting destructor'(CMergedFolder *this, char a2)
{
  CMergedFolder::~CMergedFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
