/*
 * XREFs of ?Release@AppInfo@@QEAAKXZ
 * Callers:
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ
 * Callees:
 *     ??1AppInfo@@AEAA@XZ
 */

__int64 __fastcall AppInfo::Release(AppInfo *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    AppInfo::~AppInfo(this);
    operator delete((__int64)this);
  }
  return v2;
}
