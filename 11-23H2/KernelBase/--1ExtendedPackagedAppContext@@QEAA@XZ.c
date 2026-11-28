/*
 * XREFs of ??1ExtendedPackagedAppContext@@QEAA@XZ @ 0x1800034AC
 * Callers:
 *     GetPackagedDataForFile @ 0x1800023D0 (GetPackagedDataForFile.c)
 *     ReleasePackagedDataForFile @ 0x180163C30 (ReleasePackagedDataForFile.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 */

void __fastcall ExtendedPackagedAppContext::~ExtendedPackagedAppContext(ExtendedPackagedAppContext *this)
{
  __int64 v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  v2 = *((_QWORD *)this + 77);
  if ( v2 )
    FreeDesktopAppXActivationInfo(v2);
  v3 = (void *)*((_QWORD *)this + 76);
  if ( v3 )
    LocalFree(v3);
  v4 = (void *)*((_QWORD *)this + 74);
  if ( v4 )
    LocalFree(v4);
  v5 = (void *)*((_QWORD *)this + 73);
  if ( v5 )
    LocalFree(v5);
  v6 = (void *)*((_QWORD *)this + 72);
  if ( v6 )
    LocalFree(v6);
  v7 = (void *)*((_QWORD *)this + 71);
  if ( v7 )
    LocalFree(v7);
  v8 = (void *)*((_QWORD *)this + 70);
  if ( v8 )
    LocalFree(v8);
}
