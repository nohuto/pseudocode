/*
 * XREFs of ??_ECMCSearchJob@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMCSearchJob@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMCSearchJob *__fastcall CMCSearchJob::`vector deleting destructor'(CMCSearchJob *this, char a2)
{
  CMCSearchJob::~CMCSearchJob(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
