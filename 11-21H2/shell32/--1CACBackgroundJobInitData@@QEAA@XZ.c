/*
 * XREFs of ??1CACBackgroundJobInitData@@QEAA@XZ @ 0x18051D19C
 * Callers:
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x18051D258 (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIACList@@@@YAXPEAPEAUIACList@@@Z @ 0x18016FD2C (--$SafeRelease@UIACList@@@@YAXPEAPEAUIACList@@@Z.c)
 *     ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x18016FD62 (--$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z.c)
 */

void __fastcall CACBackgroundJobInitData::~CACBackgroundJobInitData(CACBackgroundJobInitData *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
    LocalFree(v2);
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 )
    CloseHandle(v3);
  v4 = (void *)*((_QWORD *)this + 7);
  if ( v4 )
    CloseHandle(v4);
  CoTaskMemFree(*((LPVOID *)this + 1));
  SafeRelease<IEnumString>((__int64 *)this + 3);
  SafeRelease<IACList>((__int64 *)this + 4);
}
