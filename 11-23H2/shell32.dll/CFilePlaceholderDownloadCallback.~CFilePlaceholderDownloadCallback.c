/*
 * XREFs of ??1CFilePlaceholderDownloadCallback@@UEAA@XZ
 * Callers:
 *     ??_GCFilePlaceholderDownloadCallback@@UEAAPEAXI@Z
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CFilePlaceholderDownloadCallback::~CFilePlaceholderDownloadCallback(
        CFilePlaceholderDownloadCallback *this)
{
  void *v2; // rdx
  wil::details *v3; // rcx

  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 9);
  v3 = (wil::details *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    wil::details::CloseHandle(v3, v2);
  }
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 4);
}
