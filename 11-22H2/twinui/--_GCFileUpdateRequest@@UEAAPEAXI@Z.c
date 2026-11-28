/*
 * XREFs of ??_GCFileUpdateRequest@@UEAAPEAXI@Z @ 0x180318B70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileUpdateRequest@@UEAA@XZ @ 0x1803188AC (--1CFileUpdateRequest@@UEAA@XZ.c)
 */

CFileUpdateRequest *__fastcall CFileUpdateRequest::`scalar deleting destructor'(CFileUpdateRequest *this, char a2)
{
  CFileUpdateRequest::~CFileUpdateRequest(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
