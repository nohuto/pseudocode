/*
 * XREFs of ??_GCFileUpdateRequest@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileUpdateRequest@@UEAA@XZ
 */

CFileUpdateRequest *__fastcall CFileUpdateRequest::`scalar deleting destructor'(CFileUpdateRequest *this, char a2)
{
  CFileUpdateRequest::~CFileUpdateRequest(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
