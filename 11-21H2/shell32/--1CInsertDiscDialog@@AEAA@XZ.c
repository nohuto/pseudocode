/*
 * XREFs of ??1CInsertDiscDialog@@AEAA@XZ @ 0x1804A7584
 * Callers:
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x1804A75EC (-IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z.c)
 * Callees:
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x1801FB268 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 */

void __fastcall CInsertDiscDialog::~CInsertDiscDialog(CInsertDiscDialog *this)
{
  HICON v2; // rcx

  v2 = (HICON)*((_QWORD *)this + 5);
  if ( v2 )
    DestroyIcon(v2);
  SafeRelease<CSuppressAutoplay>((CSuppressAutoplay **)this + 8);
  LocalFree(*((HLOCAL *)this + 6));
  LocalFree(*((HLOCAL *)this + 7));
  CoTaskMemFree(*((LPVOID *)this + 2));
}
