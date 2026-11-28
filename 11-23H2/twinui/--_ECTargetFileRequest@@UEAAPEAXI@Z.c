/*
 * XREFs of ??_ECTargetFileRequest@@UEAAPEAXI@Z @ 0x180314F70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTargetFileRequest@@UEAA@XZ @ 0x180314BA4 (--1CTargetFileRequest@@UEAA@XZ.c)
 */

CTargetFileRequest *__fastcall CTargetFileRequest::`vector deleting destructor'(CTargetFileRequest *this, char a2)
{
  CTargetFileRequest::~CTargetFileRequest(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
