/*
 * XREFs of ??1CAppListExtensionItem@@UEAA@XZ
 * Callers:
 *     ??_GCAppListExtensionItem@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CAppListExtensionItem::~CAppListExtensionItem(CAppListExtensionItem *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  CoTaskMemFree(v2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
