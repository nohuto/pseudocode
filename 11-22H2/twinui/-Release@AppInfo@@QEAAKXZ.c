/*
 * XREFs of ?Release@AppInfo@@QEAAKXZ @ 0x180431528
 * Callers:
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1803652DC (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??1AppInfo@@AEAA@XZ @ 0x180431184 (--1AppInfo@@AEAA@XZ.c)
 */

__int64 __fastcall AppInfo::Release(AppInfo *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    AppInfo::~AppInfo(this);
    operator delete(this);
  }
  return v2;
}
