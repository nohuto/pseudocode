/*
 * XREFs of ??1CFDFolderNotifySourceWrapper@@AEAA@XZ
 * Callers:
 *     ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ
 * Callees:
 *     ?Release@CFDFolderNotifySource@@QEAAKXZ
 */

void __fastcall CFDFolderNotifySourceWrapper::~CFDFolderNotifySourceWrapper(CFDFolderNotifySourceWrapper *this)
{
  CFDFolderNotifySource *v2; // rcx

  *(_QWORD *)this = &CFDFolderNotifySourceWrapper::`vftable'{for `IChangeNotifySource'};
  *((_QWORD *)this + 1) = &CFDFolderNotifySourceWrapper::`vftable'{for `IPersistIDList'};
  v2 = (CFDFolderNotifySource *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    CFDFolderNotifySource::Release(v2);
  }
  CoTaskMemFree(*((LPVOID *)this + 3));
}
