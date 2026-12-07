/*
 * XREFs of ?Initialize@CFDFolderNotifySource@@QEAAJXZ
 * Callers:
 *     ?Initialize@CFDFolderNotifySourceWrapper@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z
 *     ?Suspend@CFDFolderNotifySourceWrapper@@UEAAJW4SCNSUSPENDFLAGS@@@Z
 * Callees:
 *     ?Release@CFDFolderNotifySource@@QEAAKXZ
 */

__int64 __fastcall CFDFolderNotifySource::Initialize(CFDFolderNotifySource *this)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-18h]

  v2 = 0;
  AcquireSRWLockShared(&g_srwFDNotifySourceLock);
  if ( !*((_DWORD *)this + 8) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this);
    LODWORD(v4) = 0;
    if ( !(unsigned int)SHQueueUserWorkItem(
                          (__int64)CFDFolderNotifySource::s_InitThreadProc,
                          (__int64)this,
                          0LL,
                          0LL,
                          0LL,
                          0LL,
                          v4) )
    {
      v2 = -2147467259;
      CFDFolderNotifySource::Release(this);
    }
  }
  ReleaseSRWLockShared(&g_srwFDNotifySourceLock);
  return v2;
}
