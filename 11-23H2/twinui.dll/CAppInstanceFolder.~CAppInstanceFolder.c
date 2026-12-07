/*
 * XREFs of ??1CAppInstanceFolder@@UEAA@XZ
 * Callers:
 *     ??_GCAppInstanceFolder@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CAppInstanceFolder::~CAppInstanceFolder(CAppInstanceFolder *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  CoTaskMemFree(v2);
  CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>((_QWORD *)this + 6);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
