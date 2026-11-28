/*
 * XREFs of ??1CFDFolderNotifySourceWrapper@@AEAA@XZ @ 0x180484EA0
 * Callers:
 *     ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ @ 0x180487CC0 (-Release@CFDFolderNotifySourceWrapper@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x180487C3C (-Release@CFDFolderNotifySource@@QEAAKXZ.c)
 */

void __fastcall CFDFolderNotifySourceWrapper::~CFDFolderNotifySourceWrapper(CFDFolderNotifySourceWrapper *this)
{
  CFDFolderNotifySource *v2; // rcx

  *(_QWORD *)this = &CFDFolderNotifySourceWrapper::`vftable'{for `IChangeNotifySource'};
  *((_QWORD *)this + 1) = &CFDFolderNotifySourceWrapper::`vftable'{for `IPersistIDList'};
  v2 = (CFDFolderNotifySource *)*((_QWORD *)this + 4);
  if ( v2 )
    CFDFolderNotifySource::Release(v2);
  CoTaskMemFree(*((LPVOID *)this + 3));
}
