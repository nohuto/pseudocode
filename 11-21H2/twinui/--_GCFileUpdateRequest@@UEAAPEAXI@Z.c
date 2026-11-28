/*
 * XREFs of ??_GCFileUpdateRequest@@UEAAPEAXI@Z @ 0x180321710
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileUpdateRequest@@UEAA@XZ @ 0x180321468 (--1CFileUpdateRequest@@UEAA@XZ.c)
 */

CFileUpdateRequest *__fastcall CFileUpdateRequest::`scalar deleting destructor'(CFileUpdateRequest *this, char a2)
{
  CFileUpdateRequest::~CFileUpdateRequest(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
