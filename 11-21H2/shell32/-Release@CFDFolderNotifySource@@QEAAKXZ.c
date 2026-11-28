/*
 * XREFs of ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x180402E04
 * Callers:
 *     ??1CFDFolderNotifySourceWrapper@@AEAA@XZ @ 0x180400000 (--1CFDFolderNotifySourceWrapper@@AEAA@XZ.c)
 *     ?Initialize@CFDFolderNotifySource@@QEAAJXZ @ 0x180402280 (-Initialize@CFDFolderNotifySource@@QEAAJXZ.c)
 *     ?s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z @ 0x1804046E0 (-s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFDFolderNotifySource@@AEAA@XZ @ 0x1803FFF68 (--1CFDFolderNotifySource@@AEAA@XZ.c)
 */

__int64 __fastcall CFDFolderNotifySource::Release(CFDFolderNotifySource *this)
{
  unsigned __int32 v2; // edi

  AcquireSRWLockExclusive(&g_srwFDNotifySourceLock);
  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  g_pcnsFDNotifySource = (struct CFDFolderNotifySource *)(-(__int64)(v2 != 0) & (unsigned __int64)g_pcnsFDNotifySource);
  ReleaseSRWLockExclusive(&g_srwFDNotifySourceLock);
  if ( !v2 && this )
  {
    CFDFolderNotifySource::~CFDFolderNotifySource(this);
    operator delete(this);
  }
  return v2;
}
