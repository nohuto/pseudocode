/*
 * XREFs of ??_ECTargetFileRequest@@UEAAPEAXI@Z @ 0x18031E0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTargetFileRequest@@UEAA@XZ @ 0x18031DCE0 (--1CTargetFileRequest@@UEAA@XZ.c)
 */

CTargetFileRequest *__fastcall CTargetFileRequest::`vector deleting destructor'(CTargetFileRequest *this, char a2)
{
  CTargetFileRequest::~CTargetFileRequest(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
