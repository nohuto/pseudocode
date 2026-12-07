/*
 * XREFs of ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLocalMetadataResultsTask@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLocalMetadataResultsTask *__fastcall CLocalMetadataResultsTask::`vector deleting destructor'(
        CLocalMetadataResultsTask *this,
        char a2)
{
  CLocalMetadataResultsTask::~CLocalMetadataResultsTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
