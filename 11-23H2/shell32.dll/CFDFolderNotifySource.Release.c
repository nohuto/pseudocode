/*
 * XREFs of ?Release@CFDFolderNotifySource@@QEAAKXZ
 * Callers:
 *     ??1CFDFolderNotifySourceWrapper@@AEAA@XZ
 *     ?Initialize@CFDFolderNotifySource@@QEAAJXZ
 *     ?s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z
 * Callees:
 *     ??1CFDFolderNotifySource@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
