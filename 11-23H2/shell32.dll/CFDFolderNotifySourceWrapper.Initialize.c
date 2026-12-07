/*
 * XREFs of ?Initialize@CFDFolderNotifySourceWrapper@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CFDFolderNotifySource@@QEAAJXZ
 *     CFDFolderNotifySource_CreateInstance
 *     SHGetIDListFromObject
 */

HRESULT __fastcall CFDFolderNotifySourceWrapper::Initialize(
        CFDFolderNotifySourceWrapper *this,
        struct IChangeNotifySink *a2,
        IUnknown *a3)
{
  HRESULT result; // eax

  result = CFDFolderNotifySource_CreateInstance((_QWORD *)this + 4);
  if ( result >= 0 )
  {
    result = CFDFolderNotifySource::Initialize(*((CFDFolderNotifySource **)this + 4));
    if ( result >= 0 )
    {
      return SHGetIDListFromObject(a3, (LPITEMIDLIST *)this + 3);
    }
  }
  return result;
}
