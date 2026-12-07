/*
 * XREFs of ?StartBackgroundLoad@PermissionsController@@IEAAJXZ
 * Callers:
 *     ?Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall PermissionsController::StartBackgroundLoad(PermissionsController *this)
{
  signed int Error; // ebx

  _InterlockedIncrement((volatile signed __int32 *)this + 8);
  if ( SHCreateThread(PermissionsController::s_BackgroundLoader, this, 0x1000u, 0LL) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      CSafeElementProxy::Release(this);
    }
  }
  return (unsigned int)Error;
}
