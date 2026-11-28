/*
 * XREFs of ?Release@AppInfo@@QEAAKXZ @ 0x180431148
 * Callers:
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180364D6C (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??1AppInfo@@AEAA@XZ @ 0x180430DA4 (--1AppInfo@@AEAA@XZ.c)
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
