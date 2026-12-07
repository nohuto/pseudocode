/*
 * XREFs of ??_GCMCEnumJob@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMCEnumJob@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMCEnumJob *__fastcall CMCEnumJob::`scalar deleting destructor'(CMCEnumJob *this, char a2)
{
  CMCEnumJob::~CMCEnumJob(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
