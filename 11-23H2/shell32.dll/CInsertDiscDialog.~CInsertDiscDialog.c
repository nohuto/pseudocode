/*
 * XREFs of ??1CInsertDiscDialog@@AEAA@XZ
 * Callers:
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z
 * Callees:
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z
 */

void __fastcall CInsertDiscDialog::~CInsertDiscDialog(CInsertDiscDialog *this)
{
  HICON v2; // rcx

  v2 = (HICON)*((_QWORD *)this + 5);
  if ( v2 )
  {
    DestroyIcon(v2);
  }
  SafeRelease<CSuppressAutoplay>((CSuppressAutoplay **)this + 8);
  LocalFree(*((HLOCAL *)this + 6));
  LocalFree(*((HLOCAL *)this + 7));
  CoTaskMemFree(*((LPVOID *)this + 2));
}
