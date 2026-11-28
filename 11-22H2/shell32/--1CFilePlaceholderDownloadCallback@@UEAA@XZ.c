/*
 * XREFs of ??1CFilePlaceholderDownloadCallback@@UEAA@XZ @ 0x180548724
 * Callers:
 *     ??_GCFilePlaceholderDownloadCallback@@UEAAPEAXI@Z @ 0x180548920 (--_GCFilePlaceholderDownloadCallback@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800DB420 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall CFilePlaceholderDownloadCallback::~CFilePlaceholderDownloadCallback(
        CFilePlaceholderDownloadCallback *this)
{
  void *v2; // rdx
  wil::details *v3; // rcx

  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 9);
  v3 = (wil::details *)*((_QWORD *)this + 7);
  if ( v3 )
    wil::details::CloseHandle(v3, v2);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 4);
}
