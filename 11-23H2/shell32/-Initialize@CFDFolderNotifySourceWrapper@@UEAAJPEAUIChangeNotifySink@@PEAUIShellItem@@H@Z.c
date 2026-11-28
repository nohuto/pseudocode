/*
 * XREFs of ?Initialize@CFDFolderNotifySourceWrapper@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x180486860
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ?Initialize@CFDFolderNotifySource@@QEAAJXZ @ 0x1804867D0 (-Initialize@CFDFolderNotifySource@@QEAAJXZ.c)
 *     CFDFolderNotifySource_CreateInstance @ 0x1804890F4 (CFDFolderNotifySource_CreateInstance.c)
 */

HRESULT __fastcall CFDFolderNotifySourceWrapper::Initialize(
        CFDFolderNotifySourceWrapper *this,
        struct IChangeNotifySink *a2,
        IUnknown *a3)
{
  HRESULT result; // eax

  result = CFDFolderNotifySource_CreateInstance((char *)this + 32, a2);
  if ( result >= 0 )
  {
    result = CFDFolderNotifySource::Initialize(*((CFDFolderNotifySource **)this + 4));
    if ( result >= 0 )
      return SHGetIDListFromObject(a3, (LPITEMIDLIST *)this + 3);
  }
  return result;
}
