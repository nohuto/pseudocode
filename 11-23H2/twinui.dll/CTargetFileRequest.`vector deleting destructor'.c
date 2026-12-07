/*
 * XREFs of ??_ECTargetFileRequest@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTargetFileRequest@@UEAA@XZ
 */

CTargetFileRequest *__fastcall CTargetFileRequest::`vector deleting destructor'(CTargetFileRequest *this, char a2)
{
  CTargetFileRequest::~CTargetFileRequest(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
