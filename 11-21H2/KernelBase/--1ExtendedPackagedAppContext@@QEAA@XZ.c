/*
 * XREFs of ??1ExtendedPackagedAppContext@@QEAA@XZ @ 0x180010800
 * Callers:
 *     GetPackagedDataForFile @ 0x180013BD0 (GetPackagedDataForFile.c)
 *     ReleasePackagedDataForFile @ 0x180135AA0 (ReleasePackagedDataForFile.c)
 * Callees:
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 */

void __fastcall ExtendedPackagedAppContext::~ExtendedPackagedAppContext(ExtendedPackagedAppContext *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  if ( *((_QWORD *)this + 77) )
    FreeDesktopAppXActivationInfo();
  v2 = (void *)*((_QWORD *)this + 76);
  if ( v2 )
    LocalFree(v2);
  v3 = (void *)*((_QWORD *)this + 74);
  if ( v3 )
    LocalFree(v3);
  v4 = (void *)*((_QWORD *)this + 73);
  if ( v4 )
    LocalFree(v4);
  v5 = (void *)*((_QWORD *)this + 72);
  if ( v5 )
    LocalFree(v5);
  v6 = (void *)*((_QWORD *)this + 71);
  if ( v6 )
    LocalFree(v6);
  v7 = (void *)*((_QWORD *)this + 70);
  if ( v7 )
    LocalFree(v7);
}
