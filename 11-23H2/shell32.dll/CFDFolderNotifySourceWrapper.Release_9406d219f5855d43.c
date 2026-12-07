/*
 * XREFs of ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ
 * Callers:
 *     ?Release@CFDFolderNotifySourceWrapper@@W7EAAKXZ
 *     CFDFolderNotifySourceWrapper_CreateInstance
 * Callees:
 *     ??1CFDFolderNotifySourceWrapper@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CFDFolderNotifySourceWrapper::Release(CFDFolderNotifySourceWrapper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CFDFolderNotifySourceWrapper::~CFDFolderNotifySourceWrapper(this);
    operator delete(this);
  }
  return v2;
}
