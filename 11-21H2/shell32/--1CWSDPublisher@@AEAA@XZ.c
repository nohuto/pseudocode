/*
 * XREFs of ??1CWSDPublisher@@AEAA@XZ @ 0x1804000A8
 * Callers:
 *     ?Release@CWSDPublisher@@UEAAKXZ @ 0x180402F20 (-Release@CWSDPublisher@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIKnownFolderManager@@@@YAXPEAPEAUIKnownFolderManager@@@Z @ 0x1803FFEE0 (--$SafeRelease@UIKnownFolderManager@@@@YAXPEAPEAUIKnownFolderManager@@@Z.c)
 */

void __fastcall CWSDPublisher::~CWSDPublisher(CWSDPublisher *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CWSDPublisher::`vftable'{for `IPublishSharedItems'};
  *((_QWORD *)this + 1) = &CWSDPublisher::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CWSDPublisher::`vftable'{for `IResolvableObject'};
  *((_QWORD *)this + 3) = &CWSDPublisher::`vftable'{for `ILocalPublishedMessages'};
  *((_QWORD *)this + 4) = &CWSDPublisher::`vftable'{for `IPublishedMessageUpdater'};
  CoTaskMemFree(*((LPVOID *)this + 138));
  LocalFree(*((HLOCAL *)this + 139));
  CoTaskMemFree(*((LPVOID *)this + 140));
  CoTaskMemFree(*((LPVOID *)this + 141));
  SafeRelease<IKnownFolderManager>((__int64 *)this + 142);
  v2 = (void *)*((_QWORD *)this + 143);
  if ( v2 )
    CloseHandle(v2);
}
