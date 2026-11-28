/*
 * XREFs of ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ @ 0x1804873D0
 * Callers:
 *     ?Release@CFDFolderNotifySourceWrapper@@W7EAAKXZ @ 0x1801769A0 (-Release@CFDFolderNotifySourceWrapper@@W7EAAKXZ.c)
 *     CFDFolderNotifySourceWrapper_CreateInstance @ 0x18048905C (CFDFolderNotifySourceWrapper_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CFDFolderNotifySourceWrapper@@AEAA@XZ @ 0x1804845B0 (--1CFDFolderNotifySourceWrapper@@AEAA@XZ.c)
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
